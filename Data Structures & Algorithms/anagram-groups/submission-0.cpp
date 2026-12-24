class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> anagrams;
        unordered_map<string,vector<string>>mp;
        for(string s:strs){
            string v = s;
            sort(s.begin(),s.end());
            mp[s].push_back(v);
        }
        for(auto &s:mp){
            anagrams.push_back(s.second);
        }
        return anagrams;
    }
};
