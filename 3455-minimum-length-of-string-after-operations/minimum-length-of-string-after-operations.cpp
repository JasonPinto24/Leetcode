class Solution {
public:
    int minimumLength(string s) {
        vector<int> freq(26,0);
        for(char ch:s) freq[ch-'a']++;
        int ans=0;
        for(int x:freq){
            if(x>=3){
                ans+=(x%2==0) ? 2:1;
            }
            else{
                ans+=x;
            }
        }
        return ans;
    }
};