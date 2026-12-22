class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        int cnt = 0, dis = 0;
        for(auto c : s) freq[c-'a']++;
        sort(freq.begin(),freq.end());

        for(int i=0; i < 26; ++i){
            if(freq[i] == 0) continue;
            else dis++;
        }
        for(int i=0; i < 26; ++i){
            if(dis > k && freq[i] > 0) {
            cnt += freq[i]; 
            dis--;
            }
        }

        return cnt;

    }
};