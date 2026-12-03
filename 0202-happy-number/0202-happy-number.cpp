class Solution {
public:
    bool isHappy(int n) {
        
        set<int> st;

        while(n!=1){

            if(st.find(n)!=st.end()) return false;
            st.insert(n);

            int sum=0;
            while(n){

                int d=n%10;
                sum+=(d*d);
                n=n/10;

            }
            n=sum;

        }

        return true;

    }
};