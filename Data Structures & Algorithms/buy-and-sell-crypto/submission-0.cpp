class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int low = INT_MAX, high = INT_MIN;
        for(int i = 0; i < prices.size(); i++){
            low = min(prices[i], low);
            high = max(prices[i] - low, high);
        }
    return high;
    }
};
