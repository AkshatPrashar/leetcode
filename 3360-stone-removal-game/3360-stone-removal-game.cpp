class Solution {
public:
    bool canAliceWin(int n) {
        
        bool turn=true;
        int x=10;

        while(n-x>=0){

            turn=!turn;
            n-=(x--);

        }

        return !turn;

    }
};