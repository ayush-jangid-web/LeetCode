class Solution {
    bool checkElementTogether(char a, char b) {
        // for all
        int first = a - 0;
        int second = b - 0;
        if ((first + 1 == second) || first - 1 == second) {
            return true;
        }

        // for a-z
        if ((a == 'a' && b == 'z') || (a == 'z' && b == 'a')) {
            return true;
        }

        return false;
    }

public:
    string resultingString(string s) {
        int n = s.length();
        string ans = "";
        stack<char>st;
        st.push(s[0]);
        for (int i = 1; i < n; i++) {
            char ch = s[i];
            if(st.empty()){
                st.push(ch);
                continue;
            }
           char top = st.top();

            if (checkElementTogether(ch, top)) {
                st.pop();
            } else {
                st.push(ch);
            }
        }

        int m = st.size();
        if (m == 0) {
            return "";
        }

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};