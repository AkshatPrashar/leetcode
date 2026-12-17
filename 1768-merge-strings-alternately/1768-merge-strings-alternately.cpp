class Solution {
public:
    string mergeAlternately(string a, string b) {
        
        int i=0,j=0;
        int n=a.length(),m=b.length();
        string ans="";

        while(i<n && j<m){

            ans+=a[i++];
            ans+=b[j++];

        }

        for(;i<n;i++) ans+=a[i];
        for(;j<m;j++) ans+=b[j];

        return ans;

    }
};