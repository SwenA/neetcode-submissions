class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int l = 0, r = n - 1;
        int maxHeightLeft = 0, maxHeightRight = 0;
        int water = 0;

        while(l < r) {
            if(height[l] < height[r]) {
                maxHeightLeft = max(maxHeightLeft, height[l]);
                water += maxHeightLeft - height[l];
                l++;
            }
            else {
                maxHeightRight = max(maxHeightRight, height[r]);
                water += maxHeightRight - height[r];
                r--;
            }

        }
        

        return water;
    }
};
