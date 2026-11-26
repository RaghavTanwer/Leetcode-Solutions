class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        
        vector<int> result = {};

        for(int i = nums.size()-1 ; i >=0 ; i--){
            int val = nums[i];
            if(val==0){
                result.push_back(val);
                continue;
            }

            while(val > 0){
                result.push_back(val%10);
                val = val/10;
            }        
        }

        reverse(result.begin(),result.end());
        return result;
    }
};