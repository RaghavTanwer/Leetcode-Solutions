class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int answer = -1;
        int totalSum = 0;

        int leftSum=0;
        int rightSum=0;

        for(int i : nums){
            totalSum+=i;
        }

        for(int i = 0 ; i< nums.size() ; i++){
            if(i==0){
                leftSum = 0;
                rightSum = totalSum - nums[i];
            }
            else{
                leftSum += nums[i-1];
                rightSum -= nums[i];
            }
            if(leftSum == rightSum){
                answer = i;
                break;
            }

        }
        return answer;
    }
};