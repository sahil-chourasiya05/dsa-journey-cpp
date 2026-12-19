/*
 * Problem: Minimum Jumps
 * Platform: GeeksforGeeks (GFG)
 * Link: https://www.geeksforgeeks.org/problems/minimum-number-of-jumps-1587115620/1
 * Approach: Used greedy range tracking. Maintained the farthest reachable index and the current jump range end. Incremented jump count when reaching currentEnd and updated it to farthest. Returned -1 if unable to progress.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
  public:
    int minJumps(vector<int> &arr) {

      int n = arr.size();
      if (n <= 1) return 0;
      if (arr[0] == 0) return -1;

      int jumps = 0;
      int currentEnd = 0;
      int farthest = 0;

      for (int i = 0; i < n - 1; i++) {
        farthest = max(farthest, i + arr[i]);

        if (i == currentEnd) {
          jumps++;
          currentEnd = farthest;
          if (currentEnd <= i) return -1;
        }
      }

      return currentEnd >= n - 1 ? jumps : -1;
    }
};
