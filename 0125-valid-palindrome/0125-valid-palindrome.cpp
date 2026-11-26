class Solution {
public:
    bool isPalindrome(string s) {
        string base;

        for(char c : s){
            if(tolower(c) >= 'a' && tolower(c)<='z' || tolower(c)>='0' && tolower(c)<='9'){
                base.push_back(tolower(c));
            }
        }

        string base_reversed = base;
        reverse(base_reversed.begin(), base_reversed.end());
        if(base == base_reversed){
            return true;
        }
        return false;
    }
};