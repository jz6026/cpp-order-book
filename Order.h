#ifndef ORDER_H
#define ORDER_H

#include <string>

struct Order {
    int id;
    std::string side;
    int quantity;
    double price;

    Order(int orderId, const std::string& orderSide,int orderQuantity, double orderPrice)
        : id(orderId), side(orderSide), quantity(orderQuantity), price(orderPrice) {}
};

#endif