class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        set<int>st;
        for(int i=0;i<nums.size();i++){
            st.insert(nums[i]);
        }
        int conAns = 1;
        int prev = INT_MIN;
        int count = 1;
        for(int x : st){
            if(prev == INT_MIN){
                prev = x;
            }else{
                if(x-prev == 1){
                    count++;
                    prev = x;
                }else{
                    conAns = max(conAns,count);
                    prev = x;
                    count = 1;
                }
            }
        }
        conAns = max(conAns,count);
        return conAns;
    }
};
