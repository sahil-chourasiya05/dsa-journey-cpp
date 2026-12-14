/*
 * Problem: #493 Reverse Pairs
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/reverse-pairs/
 * Approach: Used Merge Sort modification. Counted pairs with nums[i] > 2 * nums[j] before merging. Merged halves in descending order. Optimized by allocating the temp array once and reusing it across recursive calls.
 * Time Complexity: O(n log n) | Space Complexity: O(n)
 */

class Solution {
public:
    void merge(vector<int>& nums, int left, int mid, int right, long long& pairCount,vector<int>& temp) {
        int j = mid + 1;
        for (int i = left; i <= mid; i++) {
            while (j <= right && static_cast<long long>(nums[i]) <= 2LL * nums[j]) j++;
            pairCount += (right - j + 1);
        }
        int i = left;
        int idx = left;
        j = mid + 1;
        while (i <= mid && j <= right) {
            if (nums[i] >= nums[j]) {
                temp[idx++] = nums[i++]; 
            } else {
                temp[idx++] = nums[j++];
            }
        }
        while (i <= mid) {
            temp[idx++] = nums[i++];
        }
        while (j <= right) {
            temp[idx++] = nums[j++];
        }
        for (int k = left; k <= right; k++) nums[k] = temp[k];
    }
    void sortAndFind(vector<int>& nums, int low, int high, long long& pairCount,vector<int>&temp) {
        if (low >= high) return;
        int mid = low + (high - low) / 2;

        sortAndFind(nums, low, mid, pairCount,temp);
        sortAndFind(nums, mid + 1, high, pairCount,temp);
        merge(nums, low, mid, high, pairCount,temp);
    }
    int reversePairs(vector<int>& nums) {
        vector<int> temp(nums.size());
        if (nums.size() == 1) return 0;
        long long pairCount = 0;
        sortAndFind(nums, 0, nums.size() - 1, pairCount,temp);

        return static_cast<int>(pairCount);
    }
};