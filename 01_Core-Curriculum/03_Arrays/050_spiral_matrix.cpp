/*
 * Problem: #54 Spiral Matrix
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/spiral-matrix/
 * Approach: Used boundary traversal with four pointers (top, bottom, left, right). Traversed the matrix layer by layer in a spiral order while shrinking the boundaries.
 * Time Complexity: O(m * n) | Space Complexity: O(1) (excluding output array)
 */

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int top = 0, left = 0, bottom = matrix.size() - 1,
            right = matrix[0].size() - 1;
        vector<int> result;

        while (top <= bottom && left <= right) {
            for (int i = left; i <= right; i++) {
                result.push_back(matrix[top][i]);
            }
            top++;
            for (int i = top; i <= bottom; i++) {
                result.push_back(matrix[i][right]);
            }
            right--;
            if (top <= bottom) {
                for (int i = right; i >= left; i--) {
                    result.push_back(matrix[bottom][i]);
                }
                bottom--;
            }
            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                    result.push_back(matrix[i][left]);
                }
                left++;
            }
        }
        return result;
    }
};