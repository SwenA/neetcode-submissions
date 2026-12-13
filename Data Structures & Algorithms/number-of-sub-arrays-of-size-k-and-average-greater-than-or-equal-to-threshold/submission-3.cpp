class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int window_sum = 0;
        int res = 0;

        for(int i = 0; i < arr.size(); i++) {
            if(i < k) {
                window_sum += arr[i];
                continue;
            }
            res += (window_sum / k >= threshold) ? 1 : 0;
            window_sum = window_sum - arr[i-k] + arr[i];
        }

        return (window_sum / k >= threshold) ? res + 1 : res;
    }
};