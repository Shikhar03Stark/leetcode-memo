class Solution {
public: 
    bool areConsecutive(char a, char b) {
        if (a - b == 1 || b - a == 1) return true;
        else if (a == 'a' && b == 'z') return true;
        else if (a == 'z' && b == 'a') return true;
        return false;
    }
    string resultingString(string s) {
        int n = s.size();
        stack<int> st;
        for(int i = 0; i<n; i++) {
            if (st.empty()) {
                st.push(i);
            }
            else {
                int top = st.top();
                if (areConsecutive(s[top], s[i])) {
                    // pop
                    st.pop();
                }
                else {
                    st.push(i);
                }
            }
        }
        int sz = st.size();
        string ans(sz, '*');
        while(!st.empty()) {
            ans[st.size()-1] = s[st.top()];
            st.pop();
        }
        return ans;
    }
};