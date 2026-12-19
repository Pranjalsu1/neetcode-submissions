class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mp;
        for(int i=0;i<strs.size();i++){
            string s = strs[i];
            sort(strs[i].begin(),strs[i].end());
            mp[strs[i]].push_back(s);
        }
        vector<vector<string>>ans;
        for(const auto& pair: mp){
            vector<string>p;
            for(const auto& t:pair.second){
                p.push_back(t);
            }
            ans.push_back(p);
        }
        return ans;
    }
};
