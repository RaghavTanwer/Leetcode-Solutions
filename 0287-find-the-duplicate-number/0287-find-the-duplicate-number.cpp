class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_map <int,int> map;

        for(int i = 0 ; i < n ; i++){
            if(map.find(nums[i])!= map.end()){
                map[nums[i]]++;
            }
            else{
                map[nums[i]] = 0;
            }
        }

        for(auto& pair : map){
            if(pair.second >= 1){
                return pair.first;
            }
        }
        return -1;
    }
};