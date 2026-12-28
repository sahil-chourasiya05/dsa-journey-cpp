/*
 * Problem: #367 Valid Perfect Square
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/valid-perfect-square/
 * Approach: Used binary search on the range [0, num]. Checked mid*mid using long long to avoid overflow. If exact square, returned true; if greater, moved high left; otherwise, moved low right.
 * Time Complexity: O(log num) | Space Complexity: O(1)
 */

class Solution {
public:
    bool isPerfectSquare(int num) {
        int low = 0, high = num;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long sqr = 1LL * mid * mid;
            if (sqr == num) return true;
            if (sqr > num) high = mid - 1;
            else low = mid + 1;
            
        }

        return false;
    }
};