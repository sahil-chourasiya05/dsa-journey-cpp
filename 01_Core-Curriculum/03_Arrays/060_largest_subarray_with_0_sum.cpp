/*
 * Problem: Largest Subarray with 0 Sum
 * Platform: GeeksforGeeks (GFG)
 * Link: https://www.geeksforgeeks.org/problems/largest-subarray-with-0-sum/1
 * Approach: Used Prefix Sum with a Hash Map to store the first occurrence of each sum. If the sum becomes 0 or repeats, it means a subarray with 0 sum exists, and its length was calculated.
 * Time Complexity: O(n) | Space Complexity: O(n)
 */

class Solution {
  public:
    int maxLength(vector<int> &arr) {
      unordered_map<long long, int> mp;
      long long sum = 0;
      int maxLength = 0;

      for (int i = 0; i < arr.size(); i++) {
        sum += arr[i];
        if (sum == 0) maxLength = max(maxLength, i + 1);
        else if (mp.find(sum) != mp.end()) maxLength = max(maxLength, i - mp[sum]);
        else mp[sum] = i;
      }

      return maxLength;
    }
};