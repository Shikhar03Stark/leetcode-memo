class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> rng(n+1, 0);
        for(int i = 0; i<n; i++) {
            if (lights[i] == 0) continue;
            int low = max(0, i - lights[i]);
            int high = min(n-1, i+lights[i]);
            rng[low]++;
            rng[high+1]--;
        }

        int diff = 0;
        int run = 0;
        int ans = 0;
        for(int i = 0; i<n; i++) {
            run += rng[i];
            if (run == 0) {
                diff++;
            }
            else {
                ans += (diff + 2) / 3;
                diff = 0;
            }
        }
        if (diff > 0) ans += (diff + 2) / 3;
        return ans;
    }
};