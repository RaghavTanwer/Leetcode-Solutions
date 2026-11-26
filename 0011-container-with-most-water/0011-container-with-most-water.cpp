class Solution {
public:
    int maxArea(vector<int>& height) {
       int i=0;
       int j=height.size()-1;
       int max_water=0;
       while(j>i){
            int curr_water=min(height[i],height[j])*(j-i);
            max_water=max(max_water,curr_water);
            if(height[i]>height[j]){
                j--;
            }
            else{
                i++;
            }
       }
       return max_water;
    }
};