class Solution {
public:
    vector<string> buildArray(vector<int>& arr, int n) {
        
        vector<string> ans;
        int m=arr.size();
        int k=1;

        for(int i=0;i<m;i++){

            while(arr[i]!=k){

                ans.push_back("Push");
                ans.push_back("Pop");
                k++;

            }

            ans.push_back("Push");
            k++;

        }

        return ans;

    }
};