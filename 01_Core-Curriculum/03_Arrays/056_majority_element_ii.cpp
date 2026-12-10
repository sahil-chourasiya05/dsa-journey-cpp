/*
 * Problem: #229 Majority Element II
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/majority-element-ii/
 * Approach: Used the extended Boyer-Moore Voting Algorithm to find potential candidates appearing more than n/3 times. Then, verified these candidates by counting their actual occurrences in a second pass.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size(), element1 = INT_MIN, element2 = INT_MIN, count1 = 0, count2 = 0;

        for (int i = 0; i < n; i++) {
            if (count1 == 0 && nums[i] != element2) {
                count1++;
                element1 = nums[i];
            } else if (count2 == 0 && nums[i] != element1) {
                count2++;
                element2 = nums[i];
            } else if (nums[i] == element1)
                count1++;
            else if (nums[i] == element2)
                count2++;
            else {
                count1--;
                count2--;
            }
        }

        vector<int> majorityElems;
        count1 = 0, count2 = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] == element1) count1++;
            else if (nums[i] == element2) count2++;
        }

        if (count1 > n / 3) majorityElems.push_back(element1);
        if (count2 > n / 3) majorityElems.push_back(element2);

        return majorityElems;
    }
};