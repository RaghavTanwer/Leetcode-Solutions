class Solution {
public:

    bool isOdd(int x){
        if(x%2 == 1){
            return true;
        }
        return false;
    }

    int longestPalindrome(string s) {
        unordered_map <char,int> map;
        for(char c : s){
            map[c] += 1;
        }

        bool foundCentre = false;
        int answer = 0;
        for(const auto& pair : map){
            int count = pair.second;
            if(isOdd(count) && foundCentre == false){
                answer+=count;
                foundCentre = true;
            }
            else{
                int temp = count - (count%2);
                answer +=temp;
            }
        }
        return answer;
    }

};