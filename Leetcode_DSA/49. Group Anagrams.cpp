class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string, int> mp;

        for (int i = 0; i < strs.size(); i++) {
            string x = strs[i];
            sort(x.begin(), x.end());
            if (mp.find(x) != mp.end()) {
                res[mp[x]].push_back(strs[i]);
            } else {
                res.push_back({strs[i]});
                mp[x] = res.size() - 1;
            }
        }
        return res;
    }
};