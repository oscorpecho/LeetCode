class Solution {
public:
    int trap(vector<int>& height) {
        int i=0;
        int j=height.size()-1;
        int leftmax=INT_MIN;
        int rightmax=INT_MIN;
        int gap=0;
        while(i!=j){
            if(height[i]<height[j]){
                leftmax=max(leftmax,height[i]);
                gap+=leftmax-height[i];
                i++;
            }
            else{
                rightmax=max(rightmax,height[j]);
                gap+=rightmax-height[j];
                j--;
            }
        }
        return gap;
    }
};