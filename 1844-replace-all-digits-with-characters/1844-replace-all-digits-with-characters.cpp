class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        string ans;
        int i=0;
        for(i=0;i+1<n;i+=2) {
            char c = s[i];
            int count = s[i+1] - '0';
            ans += c;
            ans += (c+count);
        }
        if(i<n) ans += s[i];
        return ans;
    }
};