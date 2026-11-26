class Solution {
public:

    // int sum_vec(vector<int>& temp){
    //     int sum = 0;
    //     for(int i : temp){
    //         sum+=i;
    //     }
    //     return sum;
    // }

    void solve(vector<int> temp, vector<vector<int>>& answer, vector<int> candidates, int target, int start){
        if(target<0){
            return;
        }
        else if(target==0){
            answer.push_back(temp);
        }
        else{
            for(int i = start; i<candidates.size(); i++){
                temp.push_back(candidates[i]);
                solve(temp, answer, candidates, target-candidates[i], i);
                temp.pop_back();
            }
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<vector<int>> answer;

        for(int i = 0 ; i<candidates.size() ; i++){
            vector<int> temp;
            temp.push_back(candidates[i]);
            solve(temp, answer, candidates, target-candidates[i], i);
        }

        return answer;
    }
};