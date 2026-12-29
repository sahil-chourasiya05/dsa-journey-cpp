/*
 * Problem: #4 Median of Two Sorted Arrays
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/median-of-two-sorted-arrays/
 * Approach: Used binary search on the partition of the smaller array. Maintained left/right boundaries with INT_MIN/INT_MAX sentinels, verified partition validity (l1 <= r2 && l2 <= r1), and computed the median for even/odd total lengths.
 * Time Complexity: O(log(min(m, n))) | Space Complexity: O(1)
 */

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size(), n2 = nums2.size();
        if (n1 > n2) return findMedianSortedArrays(nums2, nums1);
        int low = 0, high = n1, left = (n1 + n2 + 1) / 2;

        while (low <= high) {
            int mid1 = low + (high - low) / 2, mid2 = left - mid1;

            int l1 = (mid1 > 0) ? nums1[mid1 - 1] : INT_MIN;
            int l2 = (mid2 > 0) ? nums2[mid2 - 1] : INT_MIN;
            int r1 = (mid1 < n1) ? nums1[mid1] : INT_MAX;
            int r2 = (mid2 < n2) ? nums2[mid2] : INT_MAX;

            if (l1 <= r2 && l2 <= r1 && (n1 + n2) % 2 == 0) return (max(l1, l2) + min(r1, r2)) / 2.0;
            else if (l1 <= r2 && l2 <= r1 && (n1 + n2) % 2 == 1) return max(l1, l2);
            else if (l1 > r2) high = mid1 - 1;
            else low = mid1 + 1;
        }

        return 0.0;
    }
};