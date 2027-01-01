// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int s = 0;
        int e = n;
        while(s<=e) {
            int m = (e-s) / 2 + s;
            if(isBadVersion(m)) {
                e = m - 1; 
            } else {
                s = m + 1;
            }
        }
        return s;
    }
};