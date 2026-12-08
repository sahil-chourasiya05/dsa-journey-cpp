/*
 * Problem: #167 Two Sum II - Input Array Is Sorted
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/
 * Approach: Used two pointers (left and right) since the array is sorted. Adjusted pointers based on whether the current sum is less than or greater than the target.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size()-1;
        vector<int> indices;

        while (left < right) {
            if (numbers[right] + numbers[left] < target) {
                left++;
            } else if (numbers[right] + numbers[left] > target) {
                right--;
            } else {
                indices.push_back(left+1);
                indices.push_back(right+1);
                break;
            }
        }

        return indices;
    }
};