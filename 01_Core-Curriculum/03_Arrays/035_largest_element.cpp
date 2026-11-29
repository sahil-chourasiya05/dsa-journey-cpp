/*
 * Problem: 702. Largest Element
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/largest-element
 * Approach: Initialized the largest element as the first element, then iterated through the array and updated it whenever a larger element was found.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
   public:
    int largestElement(vector<int>& nums) {
        int largest = nums[0];
        for (int i = 1; i <nums.size(); i++) {
            if (nums[i] >= largest) {
                largest = nums[i];
            }
        }

        return largest;
    }
};