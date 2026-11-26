class Solution {
public:

    int thirdMax(vector<int>& nums) {
        sort(nums.rbegin(),nums.rend());

        int i=0;
        int rank=1;

        while(i<nums.size()){

            if(rank==3){
                return nums[i];
            }
            
            if(i+1 < nums.size() && nums[i+1]<nums[i]){
                i++;
                rank++;
            }
            else{
                i++;
            }
        }
        return nums[0];
    }
};