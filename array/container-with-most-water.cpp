class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0;
        int j=height.size()-1;
        int area=0;
        int h,w=0;
        int maxarea=INT_MIN;
        while(i!=j){
            if(height[i]<height[j]){
                area=height[i]*(j-i);
                maxarea=max(maxarea,area);
                i++;
            }
            else{
                area=height[j]*(j-i);
                maxarea=max(maxarea,area);
                j--;
            }
        }
        return maxarea;
    }
};