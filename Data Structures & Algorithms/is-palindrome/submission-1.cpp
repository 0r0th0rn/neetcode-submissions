
class Solution {
public:
    bool isPalindrome(string s) {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        string t;
        for(char c:s)
            if(isalnum(c))
                t+=c;
        string ans=t;
        reverse(t.begin(), t.end());
        return t==ans;
    }
};
