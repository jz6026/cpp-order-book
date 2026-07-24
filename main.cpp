#include <iostream>
#include <string>
#include <unordered_map>

struct Order {
    int id;
    std::string side;
    int quantity;
    double price;
};

int main() {
    std::unordered_map<int, Order> orders;

    Order firstOrder;

    firstOrder.id = 101;
    firstOrder.side = "BUY";
    firstOrder.quantity = 100;
    firstOrder.price = 50.25;

    orders[firstOrder.id] = firstOrder;

    std::cout << "Order added\n";
    std::cout << "ID: " << firstOrder.id << '\n';
    std::cout << "Side: " << firstOrder.side << '\n';
    std::cout << "Quantity: " << firstOrder.quantity << '\n';
    std::cout << "Price: " << firstOrder.price << '\n';

    return 0;
}