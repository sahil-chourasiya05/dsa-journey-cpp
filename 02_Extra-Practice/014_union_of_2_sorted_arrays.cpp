/*
 * Problem: Union of 2 Sorted Arrays
 * Platform: GeeksforGeeks (GFG)
 * Link: https://www.geeksforgeeks.org/problems/union-of-two-sorted-arrays-1587115621/1
 * Approach: Used two pointers to traverse both sorted arrays. Added elements to the result while ensuring no duplicates by checking the last added element. Handled remaining elements after one array is exhausted.
 * Time Complexity: O(m + n) | Space Complexity: O(m + n)
 */

class Solution {
  public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {
      vector<int> unionArray;
      int i = 0;
      int j = 0;

      while (i < a.size() && j < b.size()) {
        if (a[i] <= b[j]) {
          if (unionArray.size() == 0 || a[i] != unionArray.back()) {
            unionArray.push_back(a[i]);
          }
          i++;
        } else if (a[i] > b[j]) {
          if (unionArray.size() == 0 || b[j] != unionArray.back()) {
            unionArray.push_back(b[j]);
          }
          j++;
        }
      }
      while (i < a.size()) {
        if (a[i] != unionArray.back()) {
          unionArray.push_back(a[i]);
        }
        i++;
      }
      while (j < b.size()) {
        if (b[j] != unionArray.back()) {
          unionArray.push_back(b[j]);
        }
        j++;
      }
      
      return unionArray;
    }
};