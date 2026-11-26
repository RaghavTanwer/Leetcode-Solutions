// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if(n==1){
            return 1;
        }
        int l=1;
        int r=n;
        while(r>l){
            int mid=l+(r-l)/2;
            if(isBadVersion(mid)==false){
                l=mid+1;
            }
            else{
                r=mid;
            }
        }
        return l;
    }
};