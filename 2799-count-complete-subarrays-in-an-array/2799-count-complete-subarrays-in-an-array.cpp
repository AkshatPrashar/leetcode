class Solution {
public:
    int countCompleteSubarrays(vector<int>& arr) {
        
        set<int> st;

        for(int x:arr) st.insert(x);
        int k=st.size(),n=arr.size(),cnt=0;

        for(int i=0;i<n;i++){

            set<int> stt;
            for(int j=i;j<n;j++){

                stt.insert(arr[j]);
                if(k==stt.size()) cnt++;

            }
            
        }

        return cnt;

    }
};