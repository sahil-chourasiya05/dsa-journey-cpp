/*
 * Problem: 839. Count Occurrences in a Sorted Array
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/count-occurrences-in-a-sorted-array
 * Approach: Used two binary searches. First found the first occurrence (lower bound) of target, then found the upper bound. The difference (last - first) gave the count of occurrences.
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */

class Solution {
public:
    int countOccurrences(vector<int>& arr, int target) {
        int n = arr.size();
        int low = 0, high = n - 1, first = n,last = n;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] >= target) {
                first = mid;
                high = mid - 1;
            } else low = mid + 1;    
        }  
        low = 0, high = n - 1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] > target) {
                last = mid;
                high = mid - 1;
            } else low = mid + 1;
        }

        return last-first;
    }
};