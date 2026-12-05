class Solution {
public:

    void reverse(string& str,int low,int high){

        while(low<high) swap(str[low++],str[high--]);

    }

    string resultingString(string str) {
        
        stack<char> st;
        int n=str.length();

        for(int i=0;i<n;i++){

            if(st.empty() || !(abs(st.top()-str[i])==1) && !(abs(st.top()-str[i])==25)){

                st.push(str[i]);

            }else st.pop();

        }

        string ans="";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }

        reverse(ans,0,ans.length()-1);
        return ans;

    }
};