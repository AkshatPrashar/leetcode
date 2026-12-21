class Solution {
public:

    void reverse(string& str,int low,int high){

        while(low<high) swap(str[low++],str[high--]);

    }

    int minimumFlips(int n) {
        
        string str="";
        int i=0,j=0;

        int x=n;
        while(x){

            int p=x%2;
            str+=to_string(p);

            x=x/2;

        }

        int flips=0;

        string a=str;
        reverse(a,0,a.length()-1);

        while(i<a.length()){

            if(a[i++]!=str[j++]) flips++;

        }

        return flips;

    }
};