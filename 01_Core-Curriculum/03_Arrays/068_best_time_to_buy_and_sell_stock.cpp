/*
 * Problem: #121 Best Time to Buy and Sell Stock
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
 * Approach: Tracked the minimum price seen so far. For each day, calculated the profit if sold today (prices[i] - minPrice) and updated the maximum profit. Updated minPrice whenever a smaller price was found.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.empty()) return 0;
        int minPrice = prices[0], maxProfit = 0;

        for (int i = 1; i < static_cast<int>(prices.size()); i++) {
            if (prices[i] < minPrice) minPrice = prices[i];
            else if (prices[i] - minPrice > maxProfit) maxProfit = prices[i] - minPrice;
        }

        return maxProfit;
    }
};