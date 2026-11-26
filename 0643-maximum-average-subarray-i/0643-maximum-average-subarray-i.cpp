class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double sum=0;

        for(int i = 0 ; i < k ; i++){
            sum += nums[i];
        }

        double maxSum = sum;

        for(int i = 1 ; i <= nums.size() - k ; i++){
            sum = sum + nums[i+k-1] - nums[i-1];
            maxSum = max(sum,maxSum);
        }
        return maxSum/k;
    }
};