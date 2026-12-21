class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>preProduct(nums.size(),1);
        vector<int>sufProduct(nums.size(),1);
        for(int i=1;i<nums.size();i++){
            preProduct[i] = preProduct[i-1] * nums[i-1];
        }
        for(int i=nums.size()-2;i>=0;i--){
            sufProduct[i] = sufProduct[i+1] * nums[i+1];
        }
        vector<int>ans(nums.size());
        for(int i=0;i<nums.size();i++){
            ans[i] = preProduct[i]*sufProduct[i];
        }
        return ans;
    }
};
