class Solution {
public:
    int minOperations(vector<int>& arr) {
        
        int op=0,n=arr.size();

        for(int i=0;i<n-2;i++){

            if(!arr[i]){

                arr[i]=!arr[i];
                arr[i+1]=!arr[i+1];
                arr[i+2]=!arr[i+2];
                op++;

            }

        }

        bool valid=true;

        for(int x:arr){

            if(!x){

                valid=false;
                break;

            }

        }

        return valid?op:-1;

    }
};