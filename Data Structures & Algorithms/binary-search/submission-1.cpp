class Solution {
public:
    int search(vector<int>& nums, int target) {
        int st=0, dr=nums.size();
        while(st<=dr){
            int mij=st+(dr-st)/2;
            if(nums[mij]==target)
                return mij;
            else if(nums[mij]>target)
                dr=mij-1;
            else st=mij+1;
        }
        return -1;
    }
};
