class Solution {
public:
    string minWindow(string str, string t) {
        
        int left=0,right=0,n=str.length();
        int mini=INT_MAX,cnt=0,sIndex=-1;
        map<char,int> mp;

        for(char x:t) mp[x]++;

        while(right<n){

            if(mp[str[right]]>0) cnt++;
            mp[str[right]]--;

            while(cnt==t.length()){

                if((right-left+1)<mini){

                    mini=right-left+1;
                    sIndex=left;

                }
                mp[str[left]]++;
                if(mp[str[left]]>0) cnt--;
                left++;

            }

            right++;

        }

        return (sIndex==-1)?"":str.substr(sIndex,mini);

    }
};