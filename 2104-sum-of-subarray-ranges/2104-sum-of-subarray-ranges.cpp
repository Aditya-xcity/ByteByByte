class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int lo = nums[i];
            int hi = nums[i];

            for (int j = i; j < n; j++) {
                lo = min(lo, nums[j]);
                hi = max(hi, nums[j]);

                ans += (long long)hi - lo;
            }
        }

        return ans;
    }
};