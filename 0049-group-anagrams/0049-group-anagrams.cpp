class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map <string, vector<string>> hashmap;

        for(string str : strs){
            string sorted_arr = str;
            sort(sorted_arr.begin(), sorted_arr.end());

            hashmap[sorted_arr].push_back(str);
        }

        vector <vector<string>> ans;
        for(auto& [key,value] : hashmap){
            ans.push_back(value);
        }
        return ans;
    }
};