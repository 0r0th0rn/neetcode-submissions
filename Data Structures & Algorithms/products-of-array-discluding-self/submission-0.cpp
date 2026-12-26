class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans;
        long long p = 1;
        int cnt = 0;
        for(int x : nums){
            if(x!=0)
                p*=x;
            if(x==0)
                cnt++;
        }
        if(cnt >= 2)
            return vector<int>(nums.size(), 0);
        else if(cnt == 1){
            int poz=0;
            long long prod = 1;
            for(int i=0; i<nums.size(); i++){
                if(nums[i] != 0){
                    ans.push_back(0);
                    prod*=nums[i];
                }
                else {
                    ans.push_back(0);
                    poz=i;
                }
            }
            ans[poz] = prod;
            return ans;
        }
        else{
            for(int x : nums){
                ans.push_back(p/x);
            }
            
        }
        return ans;

    }
};
