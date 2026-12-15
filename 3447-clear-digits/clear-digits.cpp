class Solution {
public:
    string clearDigits(string s) {
        string st="";
        for(int i=0;i<s.size();i++){
            if(isalpha(s[i])) st.push_back(s[i]);
            else if(isdigit(s[i])){
                if(!s.empty()) st.pop_back();
            }
        }
        return st;
    }
};