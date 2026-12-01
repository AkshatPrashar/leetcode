class Solution {
public:
    int countKConstraintSubstrings(string s, int k) {
        
        int cnt=0,n=s.length();
        int zeros=0,ones=0;
        for(int i=0;i<n;i++){
            
            zeros=0,ones=0;
            for(int j=i;j<n;j++){

                if(s[j]=='0') zeros++;
                else ones++;

                if(zeros<=k || ones<=k) cnt++;
                else break;


            }

        }

        return cnt;

    }
};