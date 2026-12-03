class Solution {
public:

    int find(vector<int>& arr,int goal){

        if(goal<0) return 0;
        int left=0,right=0,n=arr.size();
        int cnt=0,sum=0;

        while(right<n){

            sum+=arr[right];

            while(sum>goal){

                sum-=arr[left];
                left++;

            }
            cnt+=right-left+1;
            right++;

        }

        return cnt;

    }

    int numSubarraysWithSum(vector<int>& arr, int goal) {

        return find(arr,goal)-find(arr,goal-1);

    }
};