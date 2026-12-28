/*
 * Problem: #1539 Kth Missing Positive Number
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/kth-missing-positive-number/
 * Approach: Used binary search on the index. For each mid, calculated the number of missing positives before it as arr[mid] - (mid + 1). If this count was less than k, moved right; otherwise, moved left. Returned low + k at the end.
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int low = 0, high = arr.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] - (mid + 1) < k) low = mid + 1;
            else high = mid - 1;
        }

        return low + k;
    }
};