
class Solution {
public:
    bool isPalindrome(string s) {
        int st=0, dr=s.length()-1;
        while(st<dr){
            while(st<dr && isalnum(s[st])==0)
                st++;
            while(st<dr && isalnum(s[dr])==0)
                dr--;
            if(tolower(s[st])!=tolower(s[dr]))
                return false;
            st++;
            dr--;
        }
        return true;
    }
};
