class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) {
        int i=0 , j=0;

        for( string cmd : commands ){
            if(cmd == "UP"){
                i--;
            }
            else if(cmd == "DOWN"){
                i++;
            }
            else if(cmd == "RIGHT"){
                j++;
            }
            else if(cmd == "LEFT"){
                j--;
            }
        }

        return ((i * n) + j);
    }
};