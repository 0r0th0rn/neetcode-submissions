class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> fr(26, 0);
        int n=s.length();
        int m=t.length();
        if(n!=m)
            return false;
        for(int i=0; i<n; i++){
            fr[s[i]-'a']++;
            fr[t[i]-'a']--;
        }
        for(int i=0; i<26; i++)
            if(fr[i]!=0)
                return false;
        return true;
    }
};
