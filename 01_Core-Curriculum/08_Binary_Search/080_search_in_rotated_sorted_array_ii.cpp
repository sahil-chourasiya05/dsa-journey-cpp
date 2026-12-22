/*
 * Problem: #81 Search in Rotated Sorted Array II
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/search-in-rotated-sorted-array-ii/
 * Approach: Extended the rotated array binary search to handle duplicates. When nums[low], nums[mid], and nums[high] are all equal, shrank both ends to skip duplicates. Otherwise, used the sorted-half logic to narrow the search.
 * Time Complexity: O(log n) average, O(n) worst case | Space Complexity: O(1)
 */

class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] == target) return true;
            if(nums[low] == nums[high] && nums[high] == nums[mid]){
                low++;
                high--;
                continue;
            }
            if (nums[mid] < nums[low]) {
                if (nums[mid] > target || nums[high] < target) high = mid - 1;
                else low = mid + 1;
            } else {
                if (nums[low] > target || nums[mid] < target) low = mid + 1;
                else high = mid - 1;
            }
        }

        return false;
    }
};