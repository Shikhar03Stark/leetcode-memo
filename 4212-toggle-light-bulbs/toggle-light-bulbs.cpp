class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        size_t n = bulbs.size();
        sort(begin(bulbs), end(bulbs));
        vector<int> ans;
        for(size_t i = 0; i<n;) {
            size_t j = i;
            int value = 0;
            while(j < n && bulbs[j] == bulbs[i]) {
                value ^= bulbs[j];
                j++;
            }
            // cout << bulbs[i] << " " << value << " " << i << " " << j << '\n';
            if (value > 0) ans.push_back(value);
            i = j;
        }
        return ans;
    }
};