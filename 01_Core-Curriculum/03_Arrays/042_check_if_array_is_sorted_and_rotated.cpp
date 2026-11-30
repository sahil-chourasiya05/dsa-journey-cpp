/*
 * Problem: #1752 Check if Array Is Sorted and Rotated
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/
 * Approach: Found the first drop in the array to identify the rotation point, then verified that the remaining elements are sorted and the last element is not greater than the first.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
public:
    bool check(vector<int>& nums) {
        int i = 1;
        int next = 0;

        while(i<nums.size()){
            if(nums[i]<nums[i-1]){
                next = 1;
                i++;
                break;
            }
            i++;
        }
        while(next==1 && i<nums.size()){
            if(nums[i]<nums[i-1]){
                return false;
            }
            i++;
        }

        if (next == 1 && nums[nums.size() - 1] > nums[0]) {
            return false;
        }

        return true;
    }
};