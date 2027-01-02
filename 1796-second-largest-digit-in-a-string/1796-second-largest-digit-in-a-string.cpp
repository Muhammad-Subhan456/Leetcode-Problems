class Solution {
public:
    int secondHighest(string s) {
        set<int,greater<int>>st;
        for(auto c : s) if(c >= '0' && c <= '9' ) st.insert(c-'0');
        return st.size() <= 1 ? -1 : *next(st.begin(),1);
    }
};