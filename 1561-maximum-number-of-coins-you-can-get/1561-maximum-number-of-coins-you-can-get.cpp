class Solution {
public:
    int maxCoins(vector<int>& piles) {
        sort(piles.rbegin(),piles.rend());

        int n = piles.size()/3;
        int result = 0;
        int count=0;

        if(n==0){
            return 0;
        }

        for(int i = 1; i < 2*n ; i=i+2){
            result+=piles[i];
        }

        return result;
    }
};