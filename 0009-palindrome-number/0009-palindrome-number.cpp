class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){return false;}
       int original=x;
       long rev=0;
       while(original!=0){
            rev=(rev*10)+original%10;
            original/=10;
       }
       return rev==x;
    }
};