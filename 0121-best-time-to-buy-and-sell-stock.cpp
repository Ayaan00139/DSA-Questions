"""
121. Best Time to Buy and Sell Stock

    You are given an array prices where prices[i] is the price of a stock on the ith day.
    Pick one day to buy and a later day to sell. Return the maximum profit, or 0 if no profit is possible.

Example 1:
Input: prices = [7,1,5,3,6,4]
Output: 5
Explanation: Buy on day 2 (price = 1) and sell on day 5 (price = 6).

Example 2:
Input: prices = [7,6,4,3,1]
Output: 0

"""

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini=INT_MAX;
        int maxi=0;
        for(int i=0; i<prices.size(); i++){
            mini=min(mini, prices[i]);
            maxi=max(maxi, prices[i]-mini);
        }
        return maxi;
    }
};
