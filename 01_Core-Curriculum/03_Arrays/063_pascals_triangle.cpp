/*
 * Problem: #118 Pascal's Triangle
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/pascals-triangle/
 * Approach: Built the triangle row by row. Each row starts and ends with 1, and inner elements are the sum of the two elements directly above them from the previous row.
 * Time Complexity: O(n^2) | Space Complexity: O(n^2)
 */

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        vector<int> temp = {1};
        ans.push_back({temp});
        temp.clear();
        if(numRows == 1) return ans;

        for (int i = 1; i < numRows; i++) {
            temp.push_back(1);
            for (int j = 1; j < i; j++) {
                temp.push_back(ans.back()[j]+ans.back()[j-1]);
            }
            temp.push_back(1);
            ans.push_back(temp);
            temp.clear();
        }

        return ans;
    }
};