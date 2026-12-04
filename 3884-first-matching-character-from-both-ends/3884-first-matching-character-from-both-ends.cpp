class Solution {
public:
    int firstMatchingIndex(string str) {
        
        int i=0,j=str.length()-1;

        while(i<=j){

            if(str[i]==str[j]) return i;
            i++,j--;

        }

        return -1;

    }
};