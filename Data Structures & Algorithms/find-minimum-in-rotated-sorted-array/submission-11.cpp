class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();
        int l = 0;
        int r = n - 1;

        while(l < r) {
            int k = l + (r - l) / 2;
            cout << nums[k] << endl;
            if(nums[k] > nums[r]) l = k + 1;
            else if(nums[k] < nums[l] ||nums[k] > nums[l]) r = k;
            else return nums[k];
        }
    }
};
