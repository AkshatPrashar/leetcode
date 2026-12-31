class Solution {
public:
    string clearDigits(string str) {
        
        int n=str.length();
        vector<int> hash(n,0);

        for(int i=0;i<n;i++){

            if(str[i]>='0' && str[i]<='9'){

                hash[i]=1;
                int k=i;

                while(k>=0 && hash[k]) k--;
                if(k<0) break;

                hash[k]=1;

            }


        }

        string ans="";

        for(int i=0;i<n;i++){

            if(!hash[i]) ans+=str[i];

        }

        return ans;

    }
};