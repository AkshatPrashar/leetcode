class Solution {
public:
    string longestNiceSubstring(string str) {
        
        int n=str.length();

        int maxi=INT_MIN,startIndex=-1;
        int i=0,j=0;

        for(i=0;i<n;i++){
            
            vector<int> mp(52,0);
            int index=-1;
            for(j=i;j<n;j++){

                if(str[j]>='A' && str[j]<='Z') mp[26+str[j]-'A']++;
                else mp[str[j]-'a']++;

                bool valid=true;
                for(int k = 0; k < 26; k++) {

                    if(mp[k] > 0 && mp[k + 26] == 0) {
                        valid = false;
                        break;
                    }

                    if(mp[k + 26] > 0 && mp[k] == 0) {
                        valid = false;
                        break;
                    }
                }

                if(valid){

                    int len=j-i+1;
                    if(len>maxi){

                        maxi=len;
                        startIndex=i;

                    }

                }

                
            }

        }

        if(startIndex==-1) return "";
        return str.substr(startIndex,maxi);

    }
};