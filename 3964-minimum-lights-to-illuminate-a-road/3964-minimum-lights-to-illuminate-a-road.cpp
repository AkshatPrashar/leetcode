class Solution {
public:
    int minLights(vector<int>& arr) {

        vector<int> lightPos(arr.size()+1,0);
        int n=arr.size();

        for(int i=0;i<n;i++){

            int left=-1,right=-1;

            if(arr[i]!=0){

                left=max(0,i-arr[i]);
                right=min(n-1,i+arr[i]);
                lightPos[left]++;
                lightPos[right+1]--;

            }

        }

        for(int i=1;i<n;i++){

            lightPos[i]+=lightPos[i-1];

        }

        int cnt=0;

        for(int i=0;i<n;){

            if(lightPos[i]==0){

                cnt++;
                i+=3;

            }else i++;

        }

        return cnt;

    }
};