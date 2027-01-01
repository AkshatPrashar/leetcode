class Solution {
public:
    int calPoints(vector<string>& op) {

        stack<int> st;
        int n=op.size();

        for(int i=0;i<n;i++){

            if(op[i]=="C") st.pop(); 
            else if(op[i]=="+"){

                int a=st.top();
                st.pop();
                int b=st.top();
                int c=a+b;
                st.push(a);
                st.push(c);

            }else if(op[i]=="D"){

                int a=st.top();
                int b=2*a;
                st.push(b);

            }else{

                st.push(stoi(op[i]));

            }

        }

        int sum=0;

        while(!st.empty()){

            sum+=st.top();
            st.pop();

        }

        return sum;
        
    }
};