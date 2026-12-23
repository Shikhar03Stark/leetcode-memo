class Solution {
public:
    using ll = long long;
    long long appealSum(string s) {
        ll n = s.size();
        unordered_map<char, vector<int>> idx;
        for(int i = 0; i<n; i++) {
            idx[s[i]].push_back(i);
        }
        ll total = (n*n + n)/2;
        ll ans = 0;
        for(char c = 'a'; c <= 'z'; c++) {
            if (idx.contains(c)) {
                ll sz = idx.at(c).size();
                ll lhs = idx.at(c)[0];
                ll rhs = n - idx.at(c)[sz-1] - 1;
                ll mid = 0;
                for(int i = 0; i+1<sz; i++) {
                    ll diff = idx.at(c)[i+1] - idx.at(c)[i] - 1;
                    mid += (diff*diff + diff) / 2;
                }
                ans += total - (lhs*lhs + lhs)/2 - (rhs*rhs + rhs)/2 - mid;
            }
        }
        return ans;
    }
};