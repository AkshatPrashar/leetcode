class Solution {
public:
    int minimumDifference(vector<int>& arr, int k) {
        
        long long mini=INT_MAX,n=arr.size();
        sort(arr.begin(),arr.end());

        for(int i=0;i+k<=n;i++){

            long long small=arr[i];
            long long large=arr[i+k-1];

            mini=min(mini,large-small);

        }

        return mini;
        

    }
};