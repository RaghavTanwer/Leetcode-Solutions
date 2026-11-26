#include <vector>
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int uniques=0;
        for(int j=1;j<nums.size();j++){
            if(nums[uniques]!=nums[j]){
                uniques++;
                nums[uniques]=nums[j];
            }
        }
        return uniques+1;
    }
};