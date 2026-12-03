class Solution {
public:

    vector<int> topo_sort(const vector<vector<int>> &gp, vector<int> &indeg, const vector<int> &color, int color_pref, const vector<vector<int>>& color_inv) {
        int n = gp.size();
        queue<int> Q;
        if (color_pref == -1) {
            for(int i = 0; i<n; i++) {
                if (indeg[i] == 0) {
                    Q.push(i);
                }
            }
        }
        else {
            for(const auto& node: color_inv[color_pref]) {
                if (indeg[node] == 0) {
                    Q.push(node);
                }
            }
        }
        vector<int> ordering;
        while(!Q.empty()) {
            int node = Q.front();
            Q.pop();
            ordering.push_back(node);
            for(const auto &next: gp[node]) {
                indeg[next]--;
                if (indeg[next] == 0 && (color_pref == -1 || color[next] == color_pref)) {
                    Q.push(next);
                }
            }
        }

        return ordering;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // [0, 6, 1, 5, 2, 3, 4, 5, 6, 7]
        // [n, 0, n, 1, 1, 0, 0, 1, 0, n]
        int g_max = 1+(*max_element(group.begin(), group.end()));
        if (g_max <= 0) {
            vector<int> ans(n);
            for(int i = 0; i<n; i++) {
                ans[i] = i;
            }
            return ans;
        }
        for(int i = 0; i<n; i++) {
            if (group[i] == -1) {
                group[i] = g_max++;
            }
        }
        vector<vector<int>> group_inv(g_max);
        for(int i = 0; i<n; i++) {
            group_inv[group[i]].push_back(i);
        }
        vector<vector<int>> item_graph(n);
        vector<int> item_indeg(n, 0);
        vector<vector<int>> group_graph(g_max);
        vector<int> group_indeg(g_max, 0);

        for(int i = 0; i<n; i++) {
            for(auto& next: beforeItems[i]) {
                item_graph[i].push_back(next);
                item_indeg[next]++;
                if (group[i] != group[next]) {
                    group_graph[group[i]].push_back(group[next]);
                    group_indeg[group[next]]++;
                }
            }
        }

        vector<int> g_ordering = topo_sort(group_graph, group_indeg, {}, -1, group_inv);
        if (g_ordering.size() != g_max) {
            return {};
        }

        vector<int> ordering;
        for(const auto& g: g_ordering) {
            vector<int> item_ordering = topo_sort(item_graph, item_indeg, group, g, group_inv);
            for(const auto& e: item_ordering) {
                ordering.push_back(e);
            }
        }
        if (ordering.size() != n) return {};
        reverse(ordering.begin(), ordering.end());
        return ordering;
    }
};