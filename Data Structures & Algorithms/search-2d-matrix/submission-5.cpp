class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();

        int k = n / 2;
        int l = 0, r = m - 1, mid = (r - l) / 2;

        while(l <= r) {
            while(k > 0 && matrix[k][0] > target) k--;
            while(k < n - 1 && matrix[k][m - 1] < target) k++;

            if(matrix[k][mid] < target) l = mid + 1;
            else if(matrix[k][mid] > target) r = mid - 1;
            else return true;
            mid = l + (r - l) / 2;
        }

        return false;
    }
};
