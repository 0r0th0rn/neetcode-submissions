class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> um;
        for (const string& s : strs) {
            int fr[26] = {0};
            for (char c : s) {
                fr[c - 'a']++;
            }
            string key;
            for (int i = 0; i < 26; i++) {
                key += '#' + to_string(fr[i]);
            }
            um[key].push_back(s);
        }
        vector<vector<string>> ans;
        ans.reserve(um.size());
        for (auto& [key, group] : um) {
            ans.push_back(move(group));
        }
        return ans;
    }
};