class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int ppl = accounts.size();
        int curr_sum = 0;
        int max_sum = 0;

        for(int i = 0 ; i < ppl ; i++){
            for ( int j : accounts[i]){
                curr_sum += j;
            }
            if(curr_sum > max_sum){
                max_sum = curr_sum;
            }
            curr_sum = 0;
        }
        return max_sum;
    }
};