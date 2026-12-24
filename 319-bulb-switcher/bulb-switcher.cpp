class Solution {
public:

    int num_factors(int n) {
        int cnt = 1;
        for(int i = 2; i*i<=n; i++) {
            while (n % i == 0) {
                cnt++;
                n /= i;
            }
        }
        cnt += (n > 1 ? 1 : 0);
        return cnt;
    }
    using ll = long long;
    int bulbSwitch(int n) {
        if (n == 0) return 0;
        // int presum = 0;
        // number of perfect squares till n
        ll low = 1, high = 1e5+1;
        while(low <= high) {
            ll mid = ((high + low) >> 1);
            if (mid * mid > (ll)n) {
                // too high
                high = mid-1;
            }
            else {
                // too low
                low = mid+1;
            }
        }
        return high;
    }
};