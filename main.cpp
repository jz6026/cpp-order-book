#include <iostream>

#include "Order.h"
#include "OrderBook.h"

int main() {
    OrderBook orderBook;

    Order firstOrder(101, "BUY", 100, 50.25);
    Order secondOrder(102, "SELL", 75, 50.30);

    orderBook.addOrder(firstOrder);
    orderBook.addOrder(secondOrder);

    std::cout << "Before cancellation:\n";
    orderBook.printOrders();

    bool modified = orderBook.modifyOrder(102, 120, 50.35);

    if (modified) {
        std::cout << "\nOrder 102 modified successfully.\n";
    } else {
        std::cout << "\nOrder 102 not found.\n";
    }

    std::cout << "\nAfter modification:\n";
    orderBook.printOrders();

    return 0;
}