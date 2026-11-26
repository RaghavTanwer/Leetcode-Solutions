class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map <char,char> map;
        unordered_map <char,char> map1;
        int count = 0;
        for(int i = 0 ; i<s.size() ; i++){
            if(map.find(s[i]) == map.end()){
                map[s[i]]=char(count);
                s[i] = char(count);
                count++;
            }
            else{
                auto pair = map.find(s[i]);
                s[i]= pair->second;
            }
        }
        count=0;
        for(int i = 0 ; i<t.size() ; i++){
            if(map1.find(t[i]) == map1.end()){
                map1[t[i]]=char(count);
                t[i] = char(count);
                count++;
            }
            else{
                auto pair = map1.find(t[i]);
                t[i]= pair->second;
            }
        }
        
        if(s==t){
            return true;
        }
        return false;
    }
};