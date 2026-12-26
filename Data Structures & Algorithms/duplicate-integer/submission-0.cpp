class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> f;
        for(int i:nums){
            if(f.count(i)==1)
                return true;
            f.insert(i);
        }
        return false;
    }
};
