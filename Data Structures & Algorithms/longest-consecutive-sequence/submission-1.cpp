class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty())
            return 0;
        sort(nums.begin(), nums.end());
        int cnt=1;
        int n = nums.size();
        int max1 = 1;
        for(int i=0; i<n-1; i++){
            if(nums[i+1] == nums[i] + 1)
                cnt++;
            else if(nums[i+1] == nums[i]) continue;
            else cnt = 1;
            max1 = max(max1, cnt);
        }
        return max1;
    }
};
