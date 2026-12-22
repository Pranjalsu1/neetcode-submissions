class Solution {
public:
    bool isPalindrome(string s) {
        int i=0;
        int j = s.length()-1;
        while(i<j){
            char f = tolower(s[i]);
            char l = tolower(s[j]);
            bool isF = ((f>='a' && f<='z') || (f>='0' && f<='9'));
            bool isL = ((l>='a' && l<='z') || (l>='0' && l<='9'));
            if(!isF){
                i++;
            }else if(!isL){
                j--;
            }else{
                if(f!=l) return false;
                i++;
                j--;
            }
        }
        return true;
    }
};
