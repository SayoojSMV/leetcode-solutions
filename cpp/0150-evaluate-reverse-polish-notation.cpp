#include <stack>
#include <string>
#include <vector>

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for (const string& token : tokens) {
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                int rhs = st.top();
                st.pop();
                int lhs = st.top();
                st.pop();

                if (token == "+") {
                    st.push(lhs + rhs);
                } else if (token == "-") {
                    st.push(lhs - rhs);
                } else if (token == "*") {
                    st.push(lhs * rhs);
                } else {
                    st.push(lhs / rhs);
                }
            } else {
                st.push(stoi(token));
            }
        }

        return st.top();
    }
};