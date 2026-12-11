/*
 * Problem: #152 Maximum Product Subarray
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/maximum-product-subarray/
 * Approach: Used the Prefix/Suffix product approach. Calculated products from both left to right and right to left, resetting to 1 whenever a zero was encountered. This handles negative numbers by covering all possible subarrays from both directions.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxProduct = INT_MIN, prefix = 0, suffix = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (prefix == 0) prefix = 1;
            if (suffix == 0) suffix = 1;

            prefix = prefix * nums[i];
            suffix = suffix * nums[nums.size() - i - 1];

            maxProduct = max({maxProduct, suffix, prefix});
        }

        return maxProduct;
    }
};