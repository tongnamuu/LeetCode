class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0L;
        for(int i=0;i<n;i++) {
            int cur = nums[i];
            int maxv = cur;
            int minv = cur;
            for(int j=i;j<n;j++) {
                maxv = max(maxv, nums[j]);
                minv = min(minv, nums[j]);
                ans += (maxv-minv);
            }
        }
        return ans;
    }
};