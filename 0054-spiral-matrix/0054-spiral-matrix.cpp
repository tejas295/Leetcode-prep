class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        if (matrix.empty() || matrix[0].empty())
            return {};
        vector<int> ans;
        int top = 0;
        int bottom = matrix.size() - 1;
        int left = 0;
        int right = matrix[0].size() - 1;
        while (top <= bottom && left <= right) {
            int i = left;
            while (i <= right) {
                ans.push_back(matrix[top][i]);
                i++;
            }
            top++;
            int j = top;
            while (j <= bottom) {
                ans.push_back(matrix[j][right]);
                j++;
            }
            right--;
            if (top <= bottom) {
                int k = right;
                while (k >= left) {
                    ans.push_back(matrix[bottom][k]);
                    k--;
                }
                bottom--;
            }
            if (left <= right) {
                int l = bottom;
                while (l >= top) {
                    ans.push_back(matrix[l][left]);
                    l--;
                }
                left++;
            }
        }
        return ans;
    }
};