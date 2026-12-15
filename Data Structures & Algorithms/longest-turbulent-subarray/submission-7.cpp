class Solution {
public:
    int maxTurbulenceSize(vector<int>& arr) {
        int l = 0, res = 1;
        int prev = 0, curr = 0;

        for(int r = 1; r < arr.size(); r++) {
            curr = (arr[r] > arr[r - 1])? 1 : (arr[r] < arr[r - 1])? -1 : 0;

            if(curr == prev || curr == 0) {
                l = (curr == 0)? r : r - 1;
            }
            prev = curr;
            res = max(res, r - l + 1); 
        }

        return res;
    }
};