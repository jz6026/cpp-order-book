#ifndef ORDER_BOOK_H
#define ORDER_BOOK_H

#include <unordered_map>

#include "Order.h"

class OrderBook {
private:
    std::unordered_map<int, Order> orders;

public:
    void addOrder(const Order& order);
    bool cancelOrder(int orderId);
    bool modifyOrder(int orderId, int newQuantity, double newPrice);
    void printOrders() const;
    void matchOrders();

    double getBestBid() const;
    double getBestAsk() const;
};

#endif