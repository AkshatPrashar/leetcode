class Solution {
public:

    void rev(string& str,int low,int high){

        while(low<high) swap(str[low++],str[high--]);

    }

    string reverseByType(string s) {
        
        string lower="";
        string sp="";

        for(char x:s){

            if(x>='a' && x<='z') lower+=x;
            else sp+=x;

        }
        rev(lower,0,lower.length()-1);
        rev(sp,0,sp.length()-1);
        int i=0,j=0;

        for(int k=0;k<s.length();k++){

            if(s[k]>='a' && s[k]<='z') s[k]=lower[i++];
            else s[k]=sp[j++];

        }

        return s;

    }
};