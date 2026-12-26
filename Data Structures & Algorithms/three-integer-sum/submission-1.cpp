class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int nr=0;
        sort(nums.begin(), nums.end());
        vector<vector<int>> a;
        for(int i=0; i<nums.size(); i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int st=i+1, dr=nums.size()-1;
            int target=(-1)*nums[i];
            while(st<dr){
                if(nums[st]+nums[dr]>target)
                    dr--;
                else if(nums[st]+nums[dr]<target)
                    st++;
                else{
                    a.push_back({nums[i], nums[st], nums[dr]});
                    while(st<dr && nums[st]==nums[st+1]) st++;
                    while(st<dr && nums[dr]==nums[dr-1]) dr--;
                    st++;
                    dr--;
                }
            }
        }
        return a;
    }
};
