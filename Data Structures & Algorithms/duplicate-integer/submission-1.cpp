class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> f;
        for(int i=0; i<nums.size(); i++){
            if(f.count(nums[i])==1)
                return true;
            f.insert(nums[i]);
        }
        return false;
    }
};
