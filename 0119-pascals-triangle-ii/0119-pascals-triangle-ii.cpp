class Solution {
public:
    vector<int> getRow(int row) {
        
        vector<int> ans;
        ans.push_back(1);
        if(row==0) return ans;

        long long sum=row;
        ans.push_back(row);

        for(int i=1;i<row;i++){

            sum=sum*(row-i);
            sum=sum/(i+1);
            ans.push_back(sum);

        }

        return ans;

    }
};