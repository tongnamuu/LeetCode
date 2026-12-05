class Solution {
public:
    bool isRemoved(char a, char b) {
        if(a-b==1 || b-a==1) return true;
        if (a=='z' && b=='a') {
            return true;
        } 
        if(a=='a' && b=='z') {
            return true;
        }
        return false;
    }
    string resultingString(string s) {
        int n = s.length();
        int i=0;
        string ans;
        deque<char>q;
        while(i<n) {
            if(q.empty()) {
                q.push_back(s[i]);
                i++;
            } else {
                char c = q.back();
                if(isRemoved(c, s[i])) {
                    q.pop_back();
                    i++;
                }  else {
                    q.push_back(s[i]);
                    i++;
                }     
            }
        }
        for(char c : q) {
            ans += c;
        }
        return ans;
    }
};