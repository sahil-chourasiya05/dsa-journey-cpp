/*
 * Problem: #69 Sqrt(x)
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/sqrtx/
 * Approach: Used binary search on the answer range [0, x]. Checked mid * mid (using long long to avoid overflow). If exact square, returned mid; if greater, moved high left; otherwise updated ans and moved low right.
 * Time Complexity: O(log x) | Space Complexity: O(1)
 */

class Solution {
public:
    int mySqrt(int x) {
        int low = 0, high = x, ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long sqr = 1LL * mid * mid;
            if (sqr == x) return mid;
            if (sqr > x) high = mid - 1;
            else {
                low = mid + 1;
                ans = mid;
            }
        }

        return ans;
    }
};