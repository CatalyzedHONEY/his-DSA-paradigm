#include <iostream>
#include <vector>
#include <algorithm> // for min, max

using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = prices[0];
        int maxProfit = 0;

        for (int i = 1; i < prices.size(); i++) {
            if (prices[i] < minPrice) {
                minPrice = prices[i]; // Found a cheaper day to buy
            } else {
                maxProfit = max(maxProfit, prices[i] - minPrice); // Check profit if we sell today
            }
        }
        return maxProfit;
    }
};

int main() {
    vector<int> prices = {7, 1, 5, 3, 6, 4};
    Solution sol;
    cout << "Max Profit: " << sol.maxProfit(prices) << endl;
    return 0;
}