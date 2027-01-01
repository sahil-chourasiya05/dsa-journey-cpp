/*
 * Problem: 139. Aggressive Cows
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/aggressive-cows
 * Approach: Sorted the stall positions. Then used binary search on the answer. For each candidate distance, greedily placed cows at the earliest possible stalls and checked if at least k cows could be placed.
 * Time Complexity: O(n log(max - min)) | Space Complexity: O(1)
 */

class Solution {
   public:
    bool isPossible(vector<int> &nums, int k, int mid) {
        int countCow = 1, lastStall = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] - lastStall >= mid) {
                countCow++;
                lastStall = nums[i];
            }
            if (countCow >= k) return true;
        }
        return false;
    }
    int aggressiveCows(vector<int> &nums, int k) {
        sort(nums.begin(), nums.end());
        int low = 0, high = nums.back() - nums.front();
        if (k == 2) return high;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (isPossible(nums, k, mid)) low = mid + 1;
            else high = mid - 1;
        }

        return high;
    }
};