class Solution {
public:
    int secondHighest(string s) {

        int maxi=-1;
        int smaxi=-2;
        int n=s.length();

        for(int i=0;i<n;i++){

            if(s[i]>='0' && s[i]<='9'){

                int x=s[i]-'0';
                if(x>maxi){

                    smaxi=maxi;
                    maxi=x;

                }else if(x>smaxi && x!=maxi){

                    smaxi=x;

                }

            }

        }

        if(smaxi==maxi || smaxi==-2) return -1;
        return smaxi;
        
    }
};