class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map <int,int> map;

        for(int i : nums){
            map[i]++;
        }

        int sum = 0;
        int ans;
        for(auto& pair : map){
            if(pair.second > sum){
                ans = pair.first;
                sum = pair.second;
            }
        }
        return ans;
    }
};