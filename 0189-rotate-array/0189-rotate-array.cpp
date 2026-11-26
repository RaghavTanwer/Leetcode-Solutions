class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int size = nums.size();

        k = k % size;

        vector<int> temp;

        for(int i = 1 ; i <= k ; i++){
            temp.push_back(nums[size-i]);
        }
        nums.erase(nums.end()-k,nums.end());

        nums.insert(nums.begin(), temp.rbegin(), temp.rend());
    }
};