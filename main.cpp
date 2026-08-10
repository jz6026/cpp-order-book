#include <iostream>

#include "Order.h"
#include "OrderBook.h"

int main() {
    OrderBook orderBook;

    Order buyOrder(101, "BUY", 100, 50.50);
    Order sellOrder(102, "SELL", 75, 50.30);

    orderBook.addOrder(buyOrder);
    orderBook.addOrder(sellOrder);

    std::cout << "Before matching:\n";
    orderBook.printOrders();

    orderBook.matchOrders();

    std::cout << "\nAfter matching:\n";
    orderBook.printOrders();

    return 0;
}