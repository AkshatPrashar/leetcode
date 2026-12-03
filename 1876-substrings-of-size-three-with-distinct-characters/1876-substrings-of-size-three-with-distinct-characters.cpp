class Solution {
public:
    int countGoodSubstrings(string s) {
        
        int cnt=0,n=s.length();
        for(int i=0;i<=n-3;i++){

            vector<int> mp(26,0);
            bool valid=true;
            for(int j=i;j<i+3 && j<n;j++){

                mp[s[j]-'a']++;
                if(mp[s[j]-'a']>1){

                    valid=false;
                    break;

                }

            }
            if(valid) cnt++;

        }

        return cnt;

    }
};