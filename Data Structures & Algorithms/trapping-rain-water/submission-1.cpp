class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, r = height.size() - 1;
        int maxL = 0, maxR = 0;
        int ans = 0;

        while (l < r) {
            if (height[l] <= height[r]) {
                if (height[l] >= maxL) maxL = height[l];
                else ans += maxL - height[l];
                l++;
            } else {
                if (height[r] >= maxR) maxR = height[r];
                else ans += maxR - height[r];
                r--;
            }
        }
        return ans;
    }
};