/*
 * Problem: Intersection of two sorted arrays
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/intersection-of-two-sorted-arrays
 * Approach: Used two pointers to traverse both sorted arrays. If elements match, added to the result and incremented both pointers. Otherwise, incremented the pointer with the smaller element.
 * Time Complexity: O(m + n) | Space Complexity: O(1) (excluding the output array)
 */

class Solution {
public:
    vector<int> intersectionArray(vector<int>& nums1, vector<int>& nums2) {
        int i = 0;
        int j = 0;
        vector<int> intersectionArray;
        
        while (i < nums1.size() && j < nums2.size()) {
            if (nums1[i] < nums2[j]) {
                i++;
            } else if (nums1[i] > nums2[j]) {
                j++;
            } else {
                intersectionArray.push_back(nums1[i]);
                i++;
                j++;
            }
        }
        return intersectionArray;
    }
};