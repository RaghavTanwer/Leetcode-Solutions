class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_map <int,int> map1;
        unordered_map <int,int> map2;
        vector <int> answer;

        for(int i : nums1){
            map1[i]++;
        }
        for(int i : nums2){
            map2[i]++;
        }

        for(auto& pair : map1){
            if(map2.find(pair.first) != map2.end()){
                answer.push_back(pair.first);
            }
        }
        return answer;
    }
};