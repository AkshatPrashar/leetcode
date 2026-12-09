class Solution {
public:
    int longestSubarray(vector<int>& arr) {
        
        int n=arr.size();
        int left=0,right=0;
        int maxi=INT_MIN,zero=0;

        while(right<n){

            if(!arr[right]) zero++;

            while(zero>1){

                if(!arr[left]) zero--;
                left++;

            }

            maxi=max(right-left,maxi);
            right++;

        }

        return maxi;

    }
};