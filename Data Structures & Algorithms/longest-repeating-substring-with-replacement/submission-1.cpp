class Solution {
public:
    int maxCount(vector<int>& counter){
        int maxi = 0;
        for(int i=0;i<26;i++){
            maxi = max(maxi,counter[i]);
        }
        return maxi;
    }
    int characterReplacement(string s, int k) {
        if(s.length()==1) return 1;
        vector<int>counter(26,0);
        int l=0,r=0;
        int len = 0;
        while(r<s.length()){
            counter[s[r]-'A']++;
            while((r-l+1)-maxCount(counter)>k){
                counter[s[l]-'A']--;
                l++;
            }

            len = max(len,r-l+1);
            r++;
        }
        return len;
    }
};
