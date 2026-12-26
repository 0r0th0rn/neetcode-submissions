class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = heights.size()-1;
        int max1 = 0;
        while(left < right){
            int area = (right-left) * min(heights[left], heights[right]);
            max1 = max(area, max1);
            if(heights[left] < heights[right])
                left++;
            else right--;
        }
        return max1;
    }
};
