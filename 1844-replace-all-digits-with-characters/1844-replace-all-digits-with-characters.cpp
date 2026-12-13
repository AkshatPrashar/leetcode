class Solution {
public:
    string replaceDigits(string str) {
        
        string ans="";
        int n=str.length();

        for(int i=0;i<n;i++){

            if(str[i]>='0' && str[i]<='9'){

                ans+=str[i]+(str[i-1]-'0');

            }else ans+=str[i];

        }

        return ans;

    }
};