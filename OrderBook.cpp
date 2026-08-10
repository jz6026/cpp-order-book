#include "OrderBook.h"
#include <iostream>
#include <algorithm>

void OrderBook::addOrder(const Order& order) {
    orders.insert_or_assign(order.id, order);
}

bool OrderBook::cancelOrder(int orderId) {
    return orders.erase(orderId) > 0;
}

bool OrderBook::modifyOrder(int orderId, int newQuantity, double newPrice) {
    auto orderIterator = orders.find(orderId);

    if (orderIterator == orders.end()) {
        return false;
    }

    orderIterator->second.quantity = newQuantity;
    orderIterator->second.price = newPrice;

    return true;
}

double OrderBook::getBestBid() const {
    double bestBid = -1;

    for (const auto& pair : orders) {
        const Order& order = pair.second;

        if (order.side == "BUY" && order.price > bestBid) {
            bestBid = order.price;
        }
    }

    return bestBid;
}

double OrderBook::getBestAsk() const {
    double bestAsk = -1;

    for (const auto& pair : orders) {
        const Order& order = pair.second;

        if (order.side == "SELL") {
            if (bestAsk == -1 || order.price < bestAsk) {
                bestAsk = order.price;
            }
        }
    }

    return bestAsk;
}

void OrderBook::printOrders() const {
    for (const auto& pair : orders) {
        const Order& order = pair.second;

        std::cout
            << "ID: " << order.id
            << " - Side: " << order.side
            << " - Quantity: " << order.quantity
            << " - Price: " << order.price
            << '\n';
    }
}

void OrderBook::matchOrders() {
    double bestBid = getBestBid();
    double bestAsk = getBestAsk();

    if (bestBid < bestAsk) {
        return;
    }

    Order* buyOrder = nullptr;
    Order* sellOrder = nullptr;

    for (auto& pair : orders) {
        Order& order = pair.second;

        if (order.side == "BUY" && order.price == bestBid) {
            buyOrder = &order;
        }

        if (order.side == "SELL" && order.price == bestAsk) {
            sellOrder = &order;
        }
    }

    if (buyOrder == nullptr || sellOrder == nullptr) {
        return;
    }

    int tradeQuantity = std::min(
        buyOrder->quantity,
        sellOrder->quantity
    );

    buyOrder->quantity -= tradeQuantity;
    sellOrder->quantity -= tradeQuantity;

    std::cout
        << "Executed trade: "
        << tradeQuantity
        << " shares at $"
        << sellOrder->price
        << '\n';

    int buyOrderId = buyOrder->id;
    int sellOrderId = sellOrder->id;

    if (buyOrder->quantity == 0) {
        orders.erase(buyOrderId);
    }

    if (sellOrder->quantity == 0) {
        orders.erase(sellOrderId);
    }
}