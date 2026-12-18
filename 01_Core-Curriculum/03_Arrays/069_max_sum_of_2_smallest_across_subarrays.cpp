/*
 * Problem: Max Sum of 2 Smallest Across Subarrays
 * Platform: GeeksforGeeks (GFG)
 * Link: https://www.geeksforgeeks.org/problems/max-sum-in-sub-arrays0824/1
 * Approach: Any non-adjacent pair can always be beaten or matched by an adjacent pair, so one pass of max(maxSum, arr[i] + arr[i + 1]) is enough.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
  public:
    int maxSum(vector<int> &arr) {
      int maxSum = 0;

      for (int i = 0; i < arr.size() - 1; i++) maxSum = max(maxSum, arr[i] + arr[i + 1]);
      
      return maxSum;
    }
};