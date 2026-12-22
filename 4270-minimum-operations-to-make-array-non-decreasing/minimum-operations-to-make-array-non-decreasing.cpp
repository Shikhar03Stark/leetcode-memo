class Solution {
public:
    using ll = long long ;
    long long minOperations(vector<int>& nums) {
        int n = nums.size();
        ll ans = 0;
        for(int i = 0; i<n-1; i++) {
            if (nums[i+1] < nums[i]) {
                ans += (ll)(nums[i] - nums[i+1]);
            }
        }
        return ans;
    }
};