
class Solution {
public:

int lengthOfLongestSubstring(string s) {
        int i = 0, j = 0;
        int count = 0, mx = 0;
        unordered_map<char,int> check;
    for(char a:s){
        check[a]=0;
    }

        while (j < s.length()) {
            while (j<s.length() && !check[s[j]])
            {
                check[s[j]]=1;
                count=j-i+1;
                // cout << "i = " << i << ", j = " << j << "count="<<count<<endl;
                // cout<<s[j]<<endl;
                j++;
            }
            if(count>mx)mx=count;
            while(check[s[j]]){
                check[s[i]]=0;
                i++;
                // cout<<"i="<<i<<" j="<<j<<endl;
            }
        
    }
        return mx;
    };


};