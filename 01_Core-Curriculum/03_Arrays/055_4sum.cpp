/*
 * Problem: #18 4Sum
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/4sum/
 * Approach: Used two outer loops (i and j) and two pointers (k and l) to find quadruplets. Added pruning checks (min/max possible sums) to break early and skip unnecessary iterations, improving performance.
 * Time Complexity: O(n^3) | Space Complexity: O(1) (excluding output array)
 */

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        if (nums.size() < 4) return {};
        vector<vector<int>> values;
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long targetLong = static_cast<long long>(target);
        for (int i = 0; i < n - 3; i++) {
            long long minWithI = static_cast<long long>(nums[i]) + nums[i + 1] +
                                 nums[i + 2] + nums[i + 3];
            if (minWithI > targetLong) break;
            long long maxWithI = static_cast<long long>(nums[i]) + nums[n - 1] +
                                nums[n - 2] + nums[n - 3];
            if (maxWithI < targetLong) continue;
            if (i != 0 && nums[i] == nums[i - 1]) continue;
            for (int j = i + 1; j < n - 2; j++) {
                long long minWithJ = static_cast<long long>(nums[i]) +
                                     nums[j] + nums[j + 1] + nums[j + 2];
                if (minWithJ > targetLong) break;
                long long maxWithJ = static_cast<long long>(nums[i]) +
                                    nums[j] + nums[n - 1] + nums[n - 2];
                if (maxWithJ < targetLong) continue;
                if (j != i + 1 && nums[j] == nums[j - 1]) continue;
                int k = j + 1;
                int l = n - 1;
                while (k < l) {
                    long long sum = static_cast<long long>(nums[i]) + nums[j] +
                                    nums[k] + nums[l];
                    if (sum < targetLong) k++;
                    else if (sum > targetLong) l--;
                    else {
                        vector<int> temp = {nums[i], nums[j], nums[k], nums[l]};
                        values.push_back(temp);
                        k++;
                        l--;
                        while (k < l && nums[k] == nums[k - 1]) k++;
                        while (k < l && nums[l] == nums[l + 1]) l--;
                    }
                }
            }
        }
        return values;
    }
};