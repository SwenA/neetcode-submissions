class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size() - 1;

        while(l < r) {
            int m = l + (r - l) / 2;
            if(nums[m] > nums[r]) l = m + 1;
            else r = m;
        }

        r = nums.size() - 1;

        cout << l << endl;

        int newR = l + r;

        cout << newR << endl;

        while(l <= newR) {
            int m = l + (newR - l) / 2;
            int mid = m;
            if(m > nums.size() - 1) mid = m - nums.size();
            if(nums[mid] < target) {
                l = m + 1;
            }
            else if(nums[mid] > target) {
                newR = m - 1;
            }
            else return mid;

        }

        return -1;

    }
};
