class Solution {
public:
    long long getDescentPeriods(vector<int>& arr) {

        long long left=0,right=0,n=arr.size();
        long long cnt=0;

        while(right<n){

            if(right==0 || (left==right) || (arr[right-1]-arr[right]==1)){

                cnt+=right-left+1;

            }else{

                left=right;
                cnt++;

            }
            right++;

        }

        return cnt;

    }
};