class Solution {
public:
    bool checkString(string s) {
        bool f = false;
        for(auto &c : s){
            if(c == 'b') f = true;
            if(c == 'a' && f) return false;
        }
        return true;
    }
};