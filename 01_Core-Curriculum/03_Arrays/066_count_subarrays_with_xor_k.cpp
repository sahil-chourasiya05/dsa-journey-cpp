/*
 * Problem: Count Subarrays with XOR
 * Platform: GeeksforGeeks (GFG)
 * Link: https://www.geeksforgeeks.org/problems/count-subarray-with-given-xor/1
 * Approach: Used Prefix XOR with a Hash Map to store the frequency of each prefix XOR. For each element, checked if (currentXOR ^ k) existed previously; if so, added its frequency to the count. Also handled the case where currentXOR itself equals k.
 * Time Complexity: O(n) | Space Complexity: O(n)
 */

class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {

      unordered_map<int, int> mp;
      int Xor = 0;
      int count = 0;

      for (int i = 0; i < arr.size(); i++) {
        Xor ^= arr[i];
        if (Xor == k) count++;
        if(mp.find(Xor^k) != mp.end()) count += mp[Xor^k];
        mp[Xor]++;
      }

      return count;
    }
};