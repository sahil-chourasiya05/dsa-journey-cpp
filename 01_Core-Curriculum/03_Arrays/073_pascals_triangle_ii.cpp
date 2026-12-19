/*
 * Problem: #119 Pascal's Triangle II
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/pascals-triangle-ii/
 * Approach: Used the combination recurrence relation C(n, k) = C(n, k-1) * (n - k + 1) / k to generate the row directly in O(n) time, using long long to prevent overflow.
 * Time Complexity: O(n) | Space Complexity: O(n)
 */

class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ans(rowIndex + 1, 1);
        long long prev = 1;
        for (int i = 1; i < rowIndex; i++) {
            prev = prev * (rowIndex - i + 1) / i;
            ans[i] = prev;
        }
        return ans;
    }
};