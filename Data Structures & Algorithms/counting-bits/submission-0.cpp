#include <bit>
class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;
        for(unsigned int i=0; i<=static_cast<unsigned int>(n); i++){
            int cnt = std::popcount(i);
            ans.push_back(cnt);
        }
        return ans;
    }
};
