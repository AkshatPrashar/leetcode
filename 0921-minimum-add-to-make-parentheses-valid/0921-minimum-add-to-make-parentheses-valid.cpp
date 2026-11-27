class Solution {
public:
    int minAddToMakeValid(string str) {
        
        int level=0;
        int cnt=0;

        for(char x:str){

            if(x=='(') level++;
            else level--;

            if(level<0){

                cnt++,level=0;

            }

        }

        return cnt+level;        

    }
};