class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        bool foundRotatePoint = false;
        bool inOrder = true;

        for(int i = 0 ; i < n ; i++){
            // if(inOrder = false){
            //     return false;
            // }
            
            if(foundRotatePoint == false && nums[i]>nums[(i+1)%n]){
                foundRotatePoint = true;
            }

            else if(foundRotatePoint==true && nums[i]>nums[(i+1)%n]){
                inOrder = false;
                return false;
            }
        }
        return true;
    }
};