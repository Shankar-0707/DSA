class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int n = s.length();
        for (int i = 0; i < n; i++) {
            if (st.empty()) {
                st.push(s[i]);
            } else {
                char top = st.top();
                char curr = s[i];

                if (curr == 'a' || curr == 'z') {
                    if(abs(curr-top) == 1 || abs(curr-top) == 25){
                        st.pop();
                    }
                    else{
                        st.push(curr);
                    }
                } else {
                    if (abs(curr - top) == 1) {
                        st.pop();
                    } else {
                        st.push(curr);
                    }
                }
            }
        }

        string ans = "";

        while (!st.empty()) {
            auto top = st.top();
            st.pop();

            ans += top;
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};