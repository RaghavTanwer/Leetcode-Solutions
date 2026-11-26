class Solution {
public:
    bool wordPattern(string pattern, string s) {
        char letter = 'a';
        char letter1 = 'a';
        vector<string> words;
        string word;
        for(char c : s){
            if(c>='a' && c<='z'){
                word.push_back(c);
            }
            else if(c==' '){
                words.push_back(word);
                word = "";
            }
        }
        words.push_back(word);

        if(words.size() != pattern.size()){
            return false;
        }
        unordered_map <string,char> map;
        for(string wrd : words){
            if(map.find(wrd)==map.end()){
                map[wrd] = letter;
                letter=letter+1;
            }
        }

        string comparator;
        for(int i = 0 ; i<words.size() ; i++){
            auto itr = map.find(words[i]);
            comparator.push_back(itr->second);
        }

        unordered_map <char,char> map1;
        for(char c : pattern){
            if(map1.find(c)==map1.end()){
                map1[c]=letter1;
                letter1+=1;
            }
        }

        for(int i =0 ; i<pattern.size() ; i++){
            auto itr = map1.find(pattern[i]);
            pattern[i] = itr->second;
        }

        if(comparator == pattern){
            return true;
        }
        return false;
    }
};