/*
 * Problem: Nth Root of M
 * Platform: GeeksforGeeks (GFG)
 * Link: https://www.geeksforgeeks.org/problems/find-nth-root-of-m5843/1
 * Approach: Used binary search on the answer range [1, m]. A helper function calculated mid^n with overflow protection, returning 1 if exact, 0 if less, and -1 if greater than m.
 * Time Complexity: O(n log m) | Space Complexity: O(1)
 */

class Solution {
  public:
    int checkRoot(int mid, int n, int m) {
      long long value = 1;
      for (int i = 1; i <= n; i++) {
        value *= mid;
        if (value > m) return -1;
      }
      if(value == m) return 1;
      return 0;
    }
    int nthRoot(int n, int m) {
      if (m == 0) return 0;
      int low = 1, high = m;

      while (low <= high) {
        int mid = low + (high - low) / 2;
        int status = checkRoot(mid, n, m);
        if (status == 1) return mid;
        else if (status == 0) low = mid + 1;
        else high = mid - 1;
      }

      return -1;
    }
};