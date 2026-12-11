/*
 * Problem: 138. Find the repeating and missing number
 * Platform: Takeuforward (TUF)
 * Link: https://takeuforward.org/practice/dsa/find-the-repeating-and-missing-number
 * Approach: Used mathematical equations (sum and sum of squares) to find the difference and sum of the repeating and missing numbers. Solved the equations to get the individual values.
 * Time Complexity: O(n) | Space Complexity: O(1)
 */

class Solution {
   public:
    vector<int> findMissingRepeatingNumbers(vector<int> nums) {
        long long n = nums.size(), diff = 0, squareDiff = 0;

        for (long long i = 0; i <= n; i++) {
            if (i < n) {
                diff += nums[i] - i;
                squareDiff += 1LL * nums[i] * nums[i] - i * i;
            } else {
                diff -= i;
                squareDiff -= i * i;
            }
        }

        long long sum = squareDiff / diff;
        int rep = (sum + diff) / 2;
        int miss = rep - diff;

        return {rep, miss};
    }
};