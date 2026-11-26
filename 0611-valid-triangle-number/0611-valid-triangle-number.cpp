class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        //sorting the array
        for(int i = 0 ; i < nums.size()-1 ; i++){
            bool flag = false;
            for(int j = 0 ; j < nums.size()-1-i ; j++){
                if(nums[j]>nums[j+1]){
                    int temp=nums[j+1];
                    nums[j+1]=nums[j];
                    nums[j]=temp;
                    flag= true;
                }
            }
            if(!flag){
                break;
            }
        }

        //calculating total combinations
        int total=0;
        int n = nums.size();

        for(int x = n-1; x > 1; x--){
            int i=0;
            int j=x-1;
            while(j>i){
            if(nums[i]+nums[j]>nums[x]){
                total = total + (j-i);
                j--;
            }
            else{
                i++;
            }
            }
        }
        return total;
    }
};