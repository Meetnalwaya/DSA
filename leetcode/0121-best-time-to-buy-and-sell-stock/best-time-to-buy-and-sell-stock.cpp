// LeetCode 121. Best Time to Buy and Sell Stock
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-17 16:28 UTC
// Runtime: 0 ms | Memory: 97.2 MB
// https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
// ---

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l = 0;
        int maxi = INT_MIN;
        for(int r = 0; r < prices.size(); r++){
            int profit = prices[r] - prices[l];
            // cout<<l<<" "<<r<<" "<<profit<<endl;
            maxi = max(maxi, profit);
            if(profit <= 0){
                l = r;
            }
        }
        return maxi;
    }
};
