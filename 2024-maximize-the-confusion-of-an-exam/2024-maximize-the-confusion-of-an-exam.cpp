class Solution {
public:
    int maxConsecutiveAnswers(string str, int k) {

        int left=0,right=0,n=str.length();
        int maxi=INT_MIN,maxF=0;
        int f=0,t=0;

        while(right<n){

            if(str[right]=='F') f++;
            else t++;
            maxF=max(f,t);
            int len=right-left+1;

            while(left<n && len-maxF>k){

                if(str[left]=='F') f--;
                else t--;
                left++;
                len=right-left+1;
                maxF=max(f,t);

            }

            if(len-maxF<=k) maxi=max(maxi,len);

            right++;

        }

        return maxi;

    }
};