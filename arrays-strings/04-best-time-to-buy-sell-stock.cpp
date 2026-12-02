
#include <iostream>
#include <vector>
#include <cassert>
#include <algorithm>
using namespace std;

int maxProfit(vector<int>& prices) {
    int minPrice = prices[0];
    int maxProfit = 0;

    for (int i = 1; i < prices.size(); i++) {

        if (prices[i] < minPrice) {
            minPrice = prices[i];
        }

        int profit = prices[i] - minPrice;

        if (profit > maxProfit) {
            maxProfit = profit;
        }
    }

    return maxProfit;
}

int main() {
    // Test 1
    vector<int> prices1 = {7, 1, 5, 3, 6, 4};
    assert(maxProfit(prices1) == 5);

    // Test 2
    vector<int> prices2 = {7, 6, 4, 3, 1};
    assert(maxProfit(prices2) == 0);

    // Test 3
    vector<int> prices3 = {1, 2};
    assert(maxProfit(prices3) == 1);

    // Test 4
    vector<int> prices4 = {2, 4, 1};
    assert(maxProfit(prices4) == 2);

    // Test 5
    vector<int> prices5 = {3, 3, 3, 3};
    assert(maxProfit(prices5) == 0);

    cout << "All test cases passed!" << endl;

    return 0;
}
