/*
 * Problem: 765. Find out how many times the array is rotated
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/find-out-how-many-times-the-array-is-rotated
 * Approach: Used binary search. Since the array is rotated, the index of the minimum element equals the number of rotations. Compared nums[mid] with nums[high] to decide which half contains the minimum, then returned low.
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */

class Solution {
   public:
    int findKRotation(vector<int> &nums) {
        int low = 0, high = nums.size() - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] > nums[high]) low = mid + 1;
            else high = mid;
        }

        return low;
    }
};