/*
 * Problem: 793. Recursive Insertion Sort
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/recursive-insertion-sort
 * Approach: Used recursion to implement insertion sort. The insertPos function places an element in its correct position by shifting larger elements, and sortRecursive calls it for each element.
 * Time Complexity: O(N^2) | Space Complexity: O(N) (due to recursion stack)
 */

class Solution {
public:
    void insertPos(vector<int>& nums, int idx) {
        if (idx <= 0 || nums[idx - 1] <= nums[idx]) {
            return;
        }
        swap(nums[idx - 1], nums[idx]);
        insertPos(nums, idx - 1);
    }

    void sortRecursive(vector<int>& nums, int idx) {
        if (idx >= (nums.size())) {
            return;
        }
        insertPos(nums, idx);
        sortRecursive(nums, idx + 1);
    }

    vector<int> insertionSort(vector<int>& nums) {
        sortRecursive(nums, 1);
        return nums;
    }
};