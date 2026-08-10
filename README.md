# C++ Limit Order Book

A simple limit order book written in C++ that supports order insertion, modification, cancellation, and execution.


## Features

- Add buy and sell orders
- Cancel existing orders
- Modify order quantities and prices
- Display all active orders
- Retrieve the best bid and best ask prices
- Match compatible buy and sell orders
- Remove fully executed orders


## Data Structure

Orders are stored in an `unordered_map`:

```cpp
std::unordered_map<int, Order> orders;
```

The key is the order ID, allowing fast lookups, modifications, and cancellations.


## Matching Logic

The matching engine follows four steps.

### Step 1

Find the highest bid price and the lowest ask price.

```text
Best bid = $50.50
Best ask = $50.30
```


### Step 2

Determine whether a trade can occur.

```cpp
bestBid >= bestAsk
```

If the condition is true, the exchange executes a trade.


### Step 3

Determine the trade size.

```cpp
tradeQuantity = min(
    buyOrder->quantity,
    sellOrder->quantity
);
```

Example:

```text
BUY quantity  = 100
SELL quantity = 75

tradeQuantity = 75
```


### Step 4

Update the quantities.

```text
BUY quantity  = 100 - 75 = 25
SELL quantity = 75 - 75 = 0
```

Fully executed orders are removed from the order book.


## Example

### Before matching

```text
BUY  (100 @ 50.50)
SELL (75 @ 50.30)
```

### Trade execution

```text
Executed trade: 75 shares at $50.30
```

### After matching

```text
BUY (25 @ 50.50)
```


## Future Improvements

- Support multiple simultaneous trades
- Implement price-time priority
- Separate bid and ask books
- Add unit tests
- Measure performance
- Process real-time market data


## Build

Compile:

```bash
g++ -std=c++17 main.cpp OrderBook.cpp -o order_book
```

Run:

```bash
./order_book
```