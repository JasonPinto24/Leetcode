class Solution {
public:
    int partitionString(string s) {
        unordered_set<char>st;
        int ans=0;
        for(char ch:s){
            if(st.count(ch)){
                ans++;
                st.clear();
            }
            st.insert(ch);
        }
        return ans+1;
    }
};