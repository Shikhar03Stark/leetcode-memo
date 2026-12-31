class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n);
        for(auto& e: edges) {
            pre[e[1]] |= (1<<e[0]);
        }

        const int allStates = 1<<n;
        vector<int> dp(allStates, -1);
        dp[0] = 0; // no nodes picked, 0 profit
        for(int i = 0; i<allStates; i++) {
            if (dp[i] == -1) continue;
            int cnt = __builtin_popcount(i);
            // check if I can pick j
            for(int j = 0; j<n; j++) {
                // already picked or pre-req nodes not picked
                if (((i & (1<<j)) > 0) || ((i & pre[j]) != pre[j])) continue;
                int nmask = i | (1<<j);
                int bitcnt = cnt+1;
                dp[nmask] = max(dp[nmask], bitcnt * score[j] + dp[i]);
            }
        }
        return dp[allStates-1]; // all picked
    }
};