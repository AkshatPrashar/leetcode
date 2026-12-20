class Solution {
public:
    long long subArrayRanges(vector<int>& arr) {
        
        int n=arr.size();
        long long sum=0;

        for(int i=0;i<n;i++){

            int mini=INT_MAX,maxi=INT_MIN;

            for(int j=i;j<n;j++){

                maxi=max(maxi,arr[j]);
                mini=min(mini,arr[j]);

                sum+=(maxi-mini);

            }

        }

        return sum;

    }
};