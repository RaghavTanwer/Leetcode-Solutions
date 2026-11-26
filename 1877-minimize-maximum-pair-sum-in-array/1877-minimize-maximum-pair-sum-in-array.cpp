
class Solution {
public:
    int minPairSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());

        int max_sum=0;
        for(int i =0; i<nums.size(); i++){
            int pair_sum = nums[i]+nums[nums.size()-1-i];
            if(pair_sum>max_sum){
                max_sum=pair_sum;
            }
        }
        return max_sum;
    }
};