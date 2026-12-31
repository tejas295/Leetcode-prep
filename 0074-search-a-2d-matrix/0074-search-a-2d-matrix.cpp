// class Solution {
// public:
//     bool searchMatrix(vector<vector<int>>& matrix, int target) {
//         int n=matrix.size();
//         int m=matrix[0].size();
//         int a=n-1; //2
//         int b=m-1;//3
//         int r=0;
//         int c=0;
//         while(r<=a){
//             int midrow=r+(a-r)/2;//0
//             int midcol=c+(b-c)/2;//1
//             if(matrix[midrow][midcol]==target) return true;
//             else if(matrix[midrow][b]>target){
//                 if(matrix[midrow][0]>target){
//                     a=midrow-1;//
//                 }
//                 else if(matrix[midrow][0]==target) return true;
//                 else c= midcol;
//             }
//             else if(matrix[midrow][c]<target){
//                 if(matrix[midrow][0]>target){}
//             }
//         }
//         return false;
//     }
// };
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if (matrix.empty() || matrix[0].empty())
            return false;
        int n = matrix.size();
        int m = matrix[0].size();
        int l = 0;
        int r = n * m - 1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            int row = mid / m;
            int col = mid % m;
            if (matrix[row][col] == target)
                return true;
            else if (matrix[row][col] < target)
                l = mid + 1;
            else
                r = mid - 1;
        }
        return false;
    }
};