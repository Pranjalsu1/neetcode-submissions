class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>preProduct(nums.size(),1);
        vector<int>sufProduct(nums.size(),1);
        for(int i=1;i<nums.size();i++){
            preProduct[i] = preProduct[i-1] * nums[i-1];
        }
        vector<int>ans(nums.size());
        int product = 1;
        for(int i=nums.size()-1;i>=0;i--){
            ans[i] = preProduct[i] * product;
            product *= nums[i]; 
        }
        return ans;
    }
};
