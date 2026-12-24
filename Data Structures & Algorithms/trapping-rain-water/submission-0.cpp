class Solution {
public:
    int trap(vector<int>& height) {
        vector<int>leftMax(height.size(),0);
        vector<int>rightMax(height.size(),0);
        int maxVal = 0;
        for(int i=1;i<height.size();i++){
            maxVal = max(height[i-1],maxVal);
            leftMax[i] = maxVal;
        }
        maxVal = 0;
        for(int i=height.size()-2;i>=0;i--){
            maxVal = max(height[i+1],maxVal);
            rightMax[i] = maxVal;
        }
        int containerWater = 0;
        for(int i=0;i<height.size();i++){
            int val = min(leftMax[i],rightMax[i]);
            if(val == 0) continue;
            else if(val<=height[i]){
                continue;
            }else{
                containerWater += val-height[i];
            }
        }
        return containerWater;
    }
};
