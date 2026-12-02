class Solution {
public:
    int numberOfSubstrings(string str) {

        int a=0,b=0,c=0;
        int left=0,right=0,cnt=0,n=str.length();

        while(right<n){

            if(str[right]=='a') a++;
            else if(str[right]=='b') b++;
            else c++;

            while(a && b && c){

                cnt+=n-right;
                if(str[left]=='a') a--;
                else if(str[left]=='b') b--;
                else c--;
                left++;

            }
            right++;

           
        }

        return cnt;

    }
};