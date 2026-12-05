/*
 * Problem: #48 Rotate Image
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/rotate-image/
 * Approach: Transposed the matrix by swapping matrix[i][j] with matrix[j][i], then reversed each row to achieve a 90-degree clockwise rotation.
 * Time Complexity: O(n^2) | Space Complexity: O(1)
 */

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n / 2; j++) {
                swap(matrix[i][j], matrix[i][n - 1 - j]);
            }
        }
    }
};