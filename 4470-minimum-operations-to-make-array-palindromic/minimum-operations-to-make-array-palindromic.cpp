class Solution {
public:

    int count_nodes(const map<int, set<int>> &gp, int node, set<int> &visited) {
        if (visited.find(node) != visited.end()) {
            return 0;
        }
        visited.insert(node);
        int ans = 1;
        for(auto& next: gp.at(node)) {
            ans += count_nodes(gp, next, visited);
        }
        return ans;
    }

    int minOperations(vector<int>& nums) {
        int n = nums.size();
        // map<pair<int,int>, int> cnt;
        map<int, set<int>> gp;
        for(int i = 0; i<n/2; i++) {
            if (nums[i] != nums[n-i-1]) {
                gp[nums[i]].insert(nums[n-i-1]);
                gp[nums[n-i-1]].insert(nums[i]);
            }
        }
        int ans = 0;
        set<int> visited;
        for(auto& e: gp) {
            int nodes = count_nodes(gp, e.first, visited);
            if (nodes > 0) {
                ans += nodes-1;
            }
        }
        return ans;
    }
};