class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> um;
        for(int i=0; i<nums.size(); i++){
            int rest = target - nums[i];
            if(um.find(rest) != um.end()){
                return {um[rest], i};
            }
            um[nums[i]] = i;
        }
        return {};
    }
};
