class Solution {
public:
    using ll = long long;
    // Using I-E principle
    bool countLesser(const vector<int>& coins, ll sum, ll k) {
        size_t n = coins.size();
        ll cnt = 0;
        for(size_t mask = 1; mask<(1<<n); mask++) {
            ll lcm = 1;
            int bitcount = 0;
            for(int i = 0; i<n; i++) {
                if (mask & (1<<i)) {
                    // include this elem
                    bitcount++;
                    ll gcd = __gcd(lcm, (ll)coins[i]);
                    lcm *= coins[i] / gcd;
                }
            }
            ll value = sum / lcm;
            cnt += (bitcount % 2 == 1) ? value : -value;
        }
        return cnt <= k;
    }
    
    long long findKthSmallest(vector<int>& coins, int k) {
        size_t n = coins.size();
        ll low = 1, high = 1e16;
        while(low <= high) {
            ll mid = (high + low) >> 1;
            if (countLesser(coins, mid, k)) {
                low = mid+1;
            }
            else {
                high = mid-1;
            }
        }
        // cout << "H " << high << '\n';
        auto hasMultiple = [&coins](ll value) {
            for(const auto& e: coins) {
                if (value % e == 0) return true;
            }
            return false;
        };
        // if low is multiple of any e of couins, then it's the answer
        int attempts = 25;
        while(attempts >= 0 && !hasMultiple(high)) {
            high--;
            attempts--;
        }
        // should find a multiple within 25 tries
        return high;
    }
};