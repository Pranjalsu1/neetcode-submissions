class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.size()<=1) return 0;
        int leftMin = prices[0];
        int ans = 0;
        for(int i=1;i<prices.size();i++){
            int val = prices[i]-leftMin;
            if(val>0){
                ans = max(ans,val);
            }else{
                leftMin = min(leftMin,prices[i]);
            }
        }
        if(ans<=0) return 0;
        return ans;
    }
};
