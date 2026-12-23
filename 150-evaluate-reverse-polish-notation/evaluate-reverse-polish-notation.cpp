class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<int> st;
        for (int i = 0; i < n; i++) {
            if (tokens[i] == "+" || tokens[i] == "*" || tokens[i] == "-" ||
                tokens[i] == "/") {
                int right = st.top();
                st.pop();
                int left = st.top();
                st.pop();
                int res = 0;
                if (tokens[i] == "+") {
                    res = right + left;
                } else if (tokens[i] == "-") {
                    res = left - right;
                } else if (tokens[i] == "*") {
                    res = right * left;
                } else if (tokens[i] == "/") {
                    res = left / right;
                }
                st.push(res);
            } else
                st.push(stoi(tokens[i]));
        }
        return st.top();
    }
};