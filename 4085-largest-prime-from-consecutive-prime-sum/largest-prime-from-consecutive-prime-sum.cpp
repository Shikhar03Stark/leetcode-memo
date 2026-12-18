class Solution {
public:
    using ll = long long;
    int largestPrime(int n) {
        if (n < 2) return 0;
        if (n == 2) return 2;
        vector<bool> s(n+1, true);
        s[0] = s[1] = false;
        vector<ll> primes;
        vector<ll> pre;
        for(ll i = 2; i<=n; i++) {
            for(ll j = i*i; j<=(ll)n; j+=i) {
                s[j] = false;
            }
        }
        int candidate = 0;
        for(ll i = 2; i<=n; i++) {
            if (s[i]) {
                primes.push_back(i);
                if (pre.empty()) {
                    pre.push_back(primes.back());
                }
                else {
                    pre.push_back(pre.back() + primes.back());
                }
                if (pre.back() <= n && s[pre.back()]) {
                    candidate = pre.back();
                }
            }
        }
        // int ub = upper_bound(pre.begin(), pre.end(), n) - pre.begin();
        // ub--;
        // while(ub >= 0 && !s[pre[ub]]) {
        //     ub--;
        // }
        // return s[pre[ub]] ? pre[ub] : 0;
        return candidate;
    }
};