class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i = 0;
        int  j = heights.size()-1;
        int maxA = 0;
        while(i<j){
            maxA = max(maxA,min(heights[i],heights[j])*(j-i));
            if(heights[i]>heights[j]){
                j--;
            }else if(heights[i]<=heights[j]){
                i++;
            }
        }
        return maxA;
    }
};
