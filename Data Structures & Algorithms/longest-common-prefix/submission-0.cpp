class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans="";
        for(int i=0; i<strs[0].length(); i++){
            bool ok=1;
            for(int j=1; j<strs.size(); j++){
                if(strs[0][i] != strs[j][i])
                    ok=0;
            }
            if(ok)
                ans+=strs[0][i];
            else break;
        }
        return ans;
    }
};