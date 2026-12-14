/*
 * Problem: Longest Subarray with Sum K
 * Platform: GeeksforGeeks (GFG)
 * Link: https://www.geeksforgeeks.org/problems/longest-sub-array-with-sum-k0809/1
 * Approach: Used Prefix Sum with a Hash Map to store the first occurrence of each prefix sum. If a prefix sum equals k, updated max length. If (sum - k) exists in the map, calculated the subarray length and updated max length.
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