class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int left = 0;
        int right = nums.size()-1;
        vector<int> answer;

        while(left<=right){
            int Lval = nums[left]*nums[left];
            int Rval = nums[right]*nums[right];

            if(Lval > Rval){
                answer.push_back(Lval);
                left++;
            }
            else{
                answer.push_back(Rval);
                right--;
            }
        }
        reverse(answer.begin(),answer.end());
        return answer;
    }
};