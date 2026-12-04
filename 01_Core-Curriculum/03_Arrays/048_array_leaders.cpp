/*
 * Problem: Array Leaders
 * Platform: GeeksforGeeks (GFG)
 * Link: https://www.geeksforgeeks.org/problems/leaders-in-an-array-1587115620/1
 * Approach: Traversed from right to left, keeping track of the maximum element. If the current element is greater than or equal to the maximum, it is a leader. Reversed the result array at the end.
 * Time Complexity: O(n) | Space Complexity: O(n)
 */

class Solution {
  public:
    vector<int> leaders(vector<int> &arr) {
      vector<int> leaderArray;
      int maxEl = arr[arr.size() - 1];
      leaderArray.push_back(maxEl);

      for (int i = arr.size() - 2; i >= 0; i--) {
        if (maxEl <= arr[i]) {
          maxEl = arr[i];
          leaderArray.push_back(maxEl);
        }
      }

      int n = leaderArray.size();

      for (int i = 0; i < n / 2; i++) {
        swap(leaderArray[i], leaderArray[n - i - 1]);
      }

      return leaderArray;
    }
};