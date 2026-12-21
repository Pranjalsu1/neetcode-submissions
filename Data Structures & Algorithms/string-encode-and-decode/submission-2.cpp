class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        for(int i=0;i<strs.size();i++){
            ans += strs[i];
            ans += "★";
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        string temp = "";
        for(int i=0;i<s.length();i++){
            if(s.substr(i,3)=="★"){
                ans.push_back(temp);
                i = i+2;
                temp = "";
            }else{
                temp += s[i];
            }
        }
        return ans;
    }
};
