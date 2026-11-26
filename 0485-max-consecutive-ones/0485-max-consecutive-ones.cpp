class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int answer = 0;
        int curr_maxOnes = 0;
        int n = nums.size();

        for(int i=0 ; i<n ; i++){
            int curr = nums[i];

            if(curr == 0){
                if(curr_maxOnes > answer){
                    answer = curr_maxOnes;
                }
                curr_maxOnes = 0;
            }

            else if(curr==1){
                curr_maxOnes++;
            }
        }
        if(curr_maxOnes > answer){
            answer = curr_maxOnes;
            curr_maxOnes = 0;
        }
        return answer;
    }
};