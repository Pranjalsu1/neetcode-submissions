class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int>st;
        for(int i=0;i<nums.size();i++){
            auto it = st.find(nums[i]);
            if(it != st.end()){
                return true;
            }else{
                st.insert(nums[i]);
            }
        }
        return false;
    }
};