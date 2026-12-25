class Solution {
public:
    int bulbSwitch(int n) {

        if(n==0) return 0;
        if(n==1) return 1;

        long long sq=2,cnt=1;

        for(int i=2;i<=n;i++){

            if((1LL*sq*sq)==i){

                cnt++;
                sq++;

            }            

        }

        return cnt;
        
    }
};