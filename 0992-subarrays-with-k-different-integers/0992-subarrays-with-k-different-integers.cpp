class Solution {
public:

    int find(vector<int>& arr, int k){

        int n=arr.size(),left=0,right=0;
        int cnt=0;
        map<int,int> mp;

        while(right<n){

            mp[arr[right]]++;

            while(mp.size()>k){

                mp[arr[left]]--;
                if(mp[arr[left]]==0) mp.erase(arr[left]);
                left++;

            }

            cnt+=right-left+1;
            right++;

        }

        return cnt;

    }

    int subarraysWithKDistinct(vector<int>& arr, int k) {
        
        return find(arr,k)-find(arr,k-1);

    }
};