class Solution {
public:
    int count[10];
    int secondHighest(string s) {
        for(char c : s) {
            if(c>='0' && c<='9') count[c-'0'] = 1;
        }
        int k = 2;
        for(int i=9;i>=0;i--) {
            if(count[i]) k--;
            if(k==0) return i;
        }
        return -1;
    }
};