class Solution {
public:
    using ll = long long;
    int minRemoval(vector<int>& nums, int k) {
        int n = nums.size();
        if (n == 1) return 0;
        sort(nums.begin(), nums.end());
        int remove = n-1;
        for(int i = 0; i<n; i++) {
            ll target = (ll)k * (ll)nums[i];
            int ub = upper_bound(nums.begin() + i, nums.end(), target) - nums.begin();
            int removed = i + (n - ub);
            remove = min(remove, removed);
        }
        return remove;
    }
};