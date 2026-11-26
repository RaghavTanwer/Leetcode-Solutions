class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l=0;
        int r=nums.size()-1;
        int m = r/2;
        while(r>=l){
            m=l+((r-l)/2);
            if(target==nums[m]){
                return m;
            }
            else if(target<nums[m]){
                r=m-1;
            }
            else if(target>nums[m]){
                l=m+1;
            }
        }
        return l;
    }
};