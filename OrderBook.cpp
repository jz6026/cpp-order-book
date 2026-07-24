#include "OrderBook.h"
#include <iostream>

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