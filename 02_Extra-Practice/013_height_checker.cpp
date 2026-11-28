/*
 * Problem: #1051 Height Checker
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/height-checker/
 * Approach: Created a copy of the heights array, sorted it to get the expected order, then compared it with the original array to count mismatches.
 * Time Complexity: O(n log n) | Space Complexity: O(n)
 */

class Solution {
public:
    int heightChecker(vector<int>& heights) {
        vector<int> expected = heights;
        sort(expected.begin(), expected.end());

        int mismatchCount = 0;
        for (size_t i = 0; i < heights.size(); ++i) {
            if (heights[i] != expected[i]) {
                mismatchCount++;
            }
        }

        return mismatchCount;
    }
};