class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>st;
        int n = s.length();
        int i = 0, j = 0;
        int len = 0;
        int count = 0;
        while(j<n){
            if(st.find(s[j])==st.end()){
                st.insert(s[j]);
                j++;
                count++;
                len = max(len,count);
            }else{
                while(st.find(s[j])!=st.end()){
                    st.erase(s[i]);
                    i++;
                    count--;
                }
            }
        }
        return len;
    }
};
