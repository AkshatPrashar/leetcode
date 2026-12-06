class Solution {
public:

    int find(vector<int>& arr,int k){

        int left=0,right=0,cnt=0;
        int n=arr.size(),odd=0;

        while(right<n){

            if(arr[right]&1) odd++;

            while(odd>k){

                if(arr[left]&1) odd--;
                left++;

            }

            cnt+=right-left+1;
            right++;

        }

        return cnt;

    }

    int numberOfSubarrays(vector<int>& arr, int k) {
        
        return find(arr,k)-find(arr,k-1);

    }
};