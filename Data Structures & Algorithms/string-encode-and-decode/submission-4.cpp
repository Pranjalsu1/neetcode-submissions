class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        if(strs.size()==0) return ans; 
        for(int i=0;i<strs.size();i++){
            ans += to_string(strs[i].length());
            ans += ',';
        }
        ans += '#';
        for(int i=0;i<strs.size();i++){
            ans += strs[i];
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        if(s.length()==0) return ans;
        vector<int>len;
        int i = 0;
        string l = "";
        while(s[i]!='#'){
            if(s[i]==','){
                len.push_back(stoi(l));
                l = "";
                i++;
            }else{
                l += s[i];
                i++;
            }
        }
        i++;
        int j = 0;
        while(j<len.size()){
            int lt = len[j];
            ans.push_back(s.substr(i,lt));
            i += lt;
            j++;
        }
        return ans;
    }
};
