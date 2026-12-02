class Solution {
public:
    int numberOfSubstrings(string str) {

        map<char,int> mp;
        int left=0,right=0,cnt=0,n=str.length();

        while(right<n){

            mp[str[right]]++;

            while(mp.size()==3){

                cnt+=n-right;
                mp[str[left]]--;
                if(mp[str[left]]==0) mp.erase(str[left]);
                left++;

            }
            right++;

           
        }

        return cnt;

    }
};