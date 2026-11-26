class Solution {
public:

    bool possibleToPlant(int i,vector<int>&nums){
        int curr = nums[i];
        if(nums.size()==1){
            return !curr;
        }
        if(curr == 1){
                return false;
            }

        if(i==0){
            // int left = nums[i-1];
            int right = nums[i+1];
            // int curr = nums[i];

            if(right ==0){
                return true;
            } 
        }
        else if(i==nums.size()-1){
            int left = nums[i-1];
            // int right = nums[i+1];
            // int curr = nums[i];

            if(left==0){
                return true;
            }
        }
        else{
            int left = nums[i-1];
            int right = nums[i+1];
            // int curr = nums[i];

            if(left==0 && right ==0){
                return true;
            }
        }
        return false;
    }

    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int count = 0;
        for(int i = 0 ; i<flowerbed.size() ; i++){
            if(possibleToPlant(i, flowerbed)){
                count++;
                flowerbed[i]=1;
            }
        }
        
        if(count<n){
            return false;
        }
        return true;
    }
};