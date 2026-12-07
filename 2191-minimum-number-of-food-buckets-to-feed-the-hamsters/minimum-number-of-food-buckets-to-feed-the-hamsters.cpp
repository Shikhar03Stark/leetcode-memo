class Solution {
public:

    bool findAdjcent(const string &s) {
        int n = s.size();
        if (n == 1 && s[0] == 'H') return false;
        if (n == 1 && s[0] == '.') return true;
        if (s[0] == s[1] && s[0] == 'H') return false;
        if (s[n-1] == s[n-2] && s[n-1] == 'H') return false;
        for(int i = 1; i<n-1; i++) {
            if (s[i] == s[i-1] && s[i] == s[i+1] && s[i] == 'H') return false;
        }
        return true;
    }

    int greedyFil(string &s) {
        int n = s.size();
        if (n == 1) return 0;
        int cnt = 0;
        for(int i = 1; i<n-1; i++) {
            if (s[i] == '.' && s[i-1] == 'H' && s[i+1] == 'H') {
                cnt++;
                s[i-1] = s[i] = s[i+1] = 'X';
            }
        }
        for(int i = 0; i<n; i++) {
            if (s[i] == 'H') {
                cnt++;
            }
        }
        return cnt;
    }    

    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if (!findAdjcent(hamsters)) return -1;
        return greedyFil(hamsters);
        // int n = hamsters.size();
        // int h_cnt = 0;
        // map<int, int> opt;
        // for(int i = 0; i<n; i++) {
        //     if (hamsters[i] == 'H') {
        //         h_cnt++;
        //         if (i-1 >= 0 && hamsters[i-1] == '.') {
        //             opt[i-1]++;
        //         }
        //         if (i+1 < n && hamsters[i+1] == '.') {
        //             opt[i+1]++;
        //         }
        //     }
        // }
        // priority_queue<pair<int,int>> pq;
        // for(auto& p: opt) {
        //     pq.push({p.second, p.first});
        // }
        // int placed = 0;
        // while(!pq.empty() && h_cnt > 0) {
        //     auto p = pq.top();
        //     pq.pop();
        //     // cout << "PLACE: " << p.second << '\n';
        //     if (p.second-1 >= 0 && hamsters[p.second-1] == 'H') {
        //         h_cnt--;
        //         hamsters[p.second-1] = 'X';
        //     }
        //     if (p.second+1 < n && hamsters[p.second+1] == 'H') {
        //         h_cnt--;
        //         hamsters[p.second+1] = 'X';
        //     }
        //     placed++;
        // }
        // if (h_cnt > 0) return -1;
        // return placed;
    }
};