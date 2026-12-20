class Solution {
public:
using ll = long long;
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        ll ans = 0;
        for(int i = 0; i<n; i++) {
            ll mx = nums[i], mi = nums[i];
            for(int j = i+1; j<n; j++) {
                mx = max((ll)nums[j], mx);
                mi = min((ll)nums[j], mi);
                ans += mx - mi;
            }
        }
        return ans;
    }
};