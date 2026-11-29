/*
 * Problem: 695. Second Largest Element
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/second-largest-element
 * Approach: Traversed the array while keeping track of the largest and second largest elements. If a new largest is found, the old largest becomes second largest. If a number is smaller than largest but bigger than second largest, it becomes the new second largest.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
   public:
    int secondLargestElement(vector<int>& nums) {
        int largest = nums[0];
        int secondLargest = INT_MIN;

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] > largest) {
                secondLargest = largest;
                largest = nums[i];
            } else if (nums[i] < largest && nums[i] > secondLargest) {
                secondLargest = nums[i];
            }
        }

        if(secondLargest == INT_MIN){
            return -1;
        }

        return secondLargest;
    }
};