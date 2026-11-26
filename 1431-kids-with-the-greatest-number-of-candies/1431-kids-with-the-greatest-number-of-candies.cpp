class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int max_candies = 0;
        for(int i : candies){
            if(i>max_candies){
                max_candies = i;
            }
        }

        vector<bool> answer;

        for(int i : candies){
            if(i + extraCandies >= max_candies){
                answer.push_back(true);
            }
            else{
                answer.push_back(false);
            }
        }

        return answer;
    }
};