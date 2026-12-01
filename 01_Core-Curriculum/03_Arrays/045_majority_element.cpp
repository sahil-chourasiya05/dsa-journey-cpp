/*
 * Problem: #169 Majority Element
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/majority-element/
 * Approach: Used Boyer-Moore Voting Algorithm. Maintained a candidate and a count, incrementing when the same element is found and decrementing otherwise. The majority element will remain as the final candidate.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = 0;
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (count == 0) {
                candidate = nums[i];
            }

            if (nums[i] == candidate) {
                count++;
            } else {
                count--;
            }
        }

        return candidate;
    }
};