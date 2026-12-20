/*
 * Problem: 729. Lower Bound
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/lower-bound-
 * Approach: Used binary search. When nums[mid] >= x, saved mid as a candidate and searched the left half for a smaller valid index. Otherwise, searched the right half.
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */

class Solution {
   public:
    int lowerBound(vector<int> &nums, int x) {
        int low = 0;
        int high = nums.size() - 1;
        int idx = nums.size();
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] >= x) {
                idx = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return idx;
    }
};