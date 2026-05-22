#include <iostream>
using namespace std;

int main() {
    // Sample stock prices
    int prices[] = {100, 105, 102, 110, 108, 115};
    int n = 6;

    int buyPrice = prices[0];
    int profit = 0;

    cout << "Trading Strategy Simulation\n\n";

    // Simple backtesting logic
    for(int i = 1; i < n; i++) {

        // Buy at lower price
        if(prices[i] < buyPrice) {
            buyPrice = prices[i];
        }

        // Sell if profit possible
        int currentProfit = prices[i] - buyPrice;

        if(currentProfit > profit) {
            profit = currentProfit;
        }

        cout << "Day " << i + 1
             << " Price: " << prices[i]
             << " Max Profit: " << profit << endl;
    }

    cout << "\nFinal Maximum Profit: " << profit << endl;

    return 0;
}