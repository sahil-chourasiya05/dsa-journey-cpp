/*
 * Problem: #56 Merge Intervals
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/merge-intervals/
 * Approach: Sorted the intervals by start time. Then iterated through them, and if the current interval overlapped with the last one in the result, merged them by updating its end value. Otherwise, added it as a new interval.
 * Time Complexity: O(n log n) | Space Complexity: O(n)
 */

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;

        for (int i = 0; i < intervals.size(); i++) {
            if (ans.size() == 0 || intervals[i][0] > ans.back()[1])
                ans.push_back(intervals[i]);
            else
                ans.back()[1] = max(ans.back()[1], intervals[i][1]);
        }

        return ans;
    }
};