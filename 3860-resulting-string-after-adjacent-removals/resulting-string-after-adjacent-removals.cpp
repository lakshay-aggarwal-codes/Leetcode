class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<int> st;
        for (int i = 0; i < n; i++) {
            if (!st.empty()) {
                int x = st.top() - 'a';
                int y = s[i] - 'a';
                int d = abs(x - y);
                if (d == 1 || d == 25)
                    st.pop();
                else
                    st.push(s[i]);
            } else
                st.push(s[i]);
        }
        string x = "";
        while (!st.empty()) {
            x.push_back(st.top());
            st.pop();
        }
        reverse(x.begin(), x.end());
        return x;
    }
};