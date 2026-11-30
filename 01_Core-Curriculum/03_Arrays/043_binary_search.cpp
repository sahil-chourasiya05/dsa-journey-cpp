/*
 * Problem: Binary Search
 * Platform: GeeksforGeeks (GFG)
 * Link: https://www.geeksforgeeks.org/problems/who-will-win-1587115621/1
 * Approach: Used standard binary search. Calculated mid as low + (high - low) / 2 to prevent overflow, and adjusted low/high based on comparison with target.
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */

class Solution {
  public:
    int binarySearch(vector<int> &arr, int k) {

      int low = 0;
      int high = arr.size() - 1;

      while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == k) {
          return mid;
        } else if (arr[mid] < k) {
          low = mid + 1;
        } else {
          high = mid - 1;
        }
      }

      return -1;
    }
};