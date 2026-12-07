class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int maxArea = 0;
        pair<int, int> maxHeights;
        int j = n - 1;

        for(int i = 0; i < n; i++) {
            if(maxHeights.first > heights[i]) continue;
            while(j > i) {
                if(maxHeights.second > heights[j]) {
                    j--;
                    continue;
                }
                int curr = (j - i) * min(heights[i], heights[j]);
                maxArea = max(curr, maxArea);
                maxHeights.second = heights[j--];
            }
            maxHeights.first = heights[i];
            maxHeights.second = heights[n - 1];
            j = n - 1;
        }

        return maxArea;
    }
};
