/*
 * Problem: 241. Kth element of 2 sorted arrays
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/kth-element-of-2-sorted-arrays
 * Approach: Used binary search on the partition of the smaller array. Set low/high bounds based on k to keep mid2 valid, then checked partition validity (l1 <= r2 && l2 <= r1) with INT_MIN/INT_MAX sentinels and returned max(l1, l2).
 * Time Complexity: O(log(min(m, n))) | Space Complexity: O(1)
 */

class Solution {
   public:
    int kthElement(vector<int>& a, vector<int>& b, int k) {
        int n1 = a.size(), n2 = b.size();
        if (n1 > n2) return kthElement(b, a, k);
        int low = max(0, k - n2);
        int high = min(k, n1);

        while (low <= high) {
            int mid1 = low + (high - low) / 2, mid2 = k - mid1;

            int l1 = (mid1 > 0) ? a[mid1 - 1] : INT_MIN;
            int l2 = (mid2 > 0) ? b[mid2 - 1] : INT_MIN;
            int r1 = (mid1 < n1) ? a[mid1] : INT_MAX;
            int r2 = (mid2 < n2) ? b[mid2] : INT_MAX;

            if (l1 <= r2 && l2 <= r1) return max(l1, l2);
            else if (l1 > r2) high = mid1 - 1;
            else low = mid1 + 1;
        }

        return 0;
    }
};