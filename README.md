# C++ Order Book

A simple limit order book written in C++

## Current Features

-Stores orders by order ID
-Supports buy and sell orders
-Uses an unordered map for fast order lookup

## Planned Features

-Add orders
-Cancel orders
-Display best bid and best ask
-Support price-time priority
-Match compatible buy and sell orders

## Build

Compile:

```sh
g++ -std=c++17 main.cpp -o order_book
```

Run:

```sh
./order_book
```