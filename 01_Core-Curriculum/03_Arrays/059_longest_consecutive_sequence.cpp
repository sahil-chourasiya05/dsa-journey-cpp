/*
 * Problem: #128 Longest Consecutive Sequence
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/longest-consecutive-sequence/
 * Approach: Inserted all elements into an unordered_set for O(1) lookups. For each element, checked if it is the start of a sequence (x-1 not present), then counted consecutive elements using the set.
 * Time Complexity: O(n) | Space Complexity: O(n)
 */

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;
        unordered_set<int> st(nums.begin(), nums.end());
        int maximum = 1;

        for (int x : st) {
            if (st.find(x - 1) != st.end()) continue;
            int num = x + 1;
            int currentMax = 1;
            while (st.find(num) != st.end()) {
                num++;
                currentMax++;
            }
            maximum = max(currentMax, maximum);
        }

        return maximum;
    }
};