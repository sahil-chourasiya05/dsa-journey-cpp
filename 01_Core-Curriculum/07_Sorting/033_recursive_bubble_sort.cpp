/*
 * Problem: 936. Recursive Bubble Sort
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/recursive-bubble-sort
 * Approach: Implemented bubble sort using recursion. Each recursive call performs one pass of bubble sort, pushing the largest element to the end, then reduces the array size by 1.
 * Time Complexity: O(N^2) | Space Complexity: O(N) (due to recursion stack)
 */

class Solution {
   public:
    void sort(vector<int>& nums, int high) {
        if (high < 1) {
            return;
        }
        for (int i = 0; i < high; i++) {
            if (nums[i] > nums[i + 1]) {
                swap(nums[i], nums[i + 1]);
            }
        }
        sort(nums, high - 1);
    }
    vector<int> bubbleSort(vector<int>& nums) {
        sort(nums, nums.size() - 1);
        return nums;
    }
};
