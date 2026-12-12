class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int>& a = nums1;
        vector<int>& b = nums2;
        int total = a.size() + b.size();
        int half = (total + 1) / 2;

        if (b.size() < a.size()) {
            swap(a, b);
        }

        int l = 0;
        int r = a.size();
        while (l <= r) {
            int i = (l + r) / 2;
            int j = half - i;

            int a_left = i > 0 ? a[i - 1] : INT_MIN;
            int a_right = i < a.size() ? a[i] : INT_MAX;
            int b_left = j > 0 ? b[j - 1] : INT_MIN;
            int b_right = j < b.size() ? b[j] : INT_MAX;

            if (a_left <= b_right && b_left <= a_right) {
                if (total % 2 != 0) {
                    return max(a_left, b_left);
                }
                return (max(a_left, b_left) + min(a_right, b_right)) / 2.0;
            } else if (a_left > b_right) {
                r = i - 1;
            } else {
                l = i + 1;
            }
        }
        return -1;
    }
};