/*
 * Problem: 131. Count Inversions
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/count-inversions
 * Approach: Used Merge Sort. During the merge step, if an element from the right half is smaller than the current element of the left half, all remaining elements in the left half form inversions. Counted them using (mid - i + 1) and added to the total.
 * Time Complexity: O(n log n) | Space Complexity: O(n)
 */

class Solution {
   public:
    void merge(vector<int>& nums, int left, int mid, int right, long long& count) {
        vector<int> temp;
        int i = left, j = mid + 1;
        while (i <= mid && j <= right) {
            if (nums[i] <= nums[j]) {
                temp.push_back(nums[i]);
                i++;
            } else {
                temp.push_back(nums[j]);
                j++;
                count+=mid-i+1;
            }
        }
        while (i <= mid) {
            temp.push_back(nums[i]);
            i++;
        }
        while (j <= right) {
            temp.push_back(nums[j]);
            j++;
        }
        for (int k = 0; k < static_cast<int>(temp.size()); k++) {
            nums[left + k] = temp[k];
        }
    }
    void sortAndFind(vector<int>& nums, int low, int high, long long& count) {
        if (low >= high) {
            return;
        }
        int mid = low + (high - low) / 2;
        sortAndFind(nums, low, mid, count);
        sortAndFind(nums, mid + 1, high, count);
        merge(nums, low, mid, high, count);
    }
    long long int numberOfInversions(vector<int> nums) {
        if (nums.size() == 1) return 0;
        long long count = 0;
        sortAndFind(nums, 0, nums.size() - 1, count);

        return count;
    }
};