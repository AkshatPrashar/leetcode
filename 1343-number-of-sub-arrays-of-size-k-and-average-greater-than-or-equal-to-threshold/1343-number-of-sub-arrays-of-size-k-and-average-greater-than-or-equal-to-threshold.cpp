class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int t) {
        
        int n=arr.size(),sum=0;
        for(int i=0;i<k;i++) sum+=arr[i];

        int left=0,right=k,cnt=0;
        if((sum/k)>=t) cnt++;

        while(right<n){

            sum=sum-arr[left++];
            sum=sum+arr[right++];

            if((sum/k)>=t) cnt++;

        }

        return cnt;

    }
};