
class Solution {
public:
    string clearDigits(string s) {

        stack<char> st;

        for(int i = 0; i < s.size(); i++) {

            if(!st.empty() && s[i] >= '0' && s[i] <= '9') {
                st.pop();
            }
            else if(s[i] < '0' || s[i] > '9') {
                st.push(s[i]);
            }
        }

        string res = "";

        while(!st.empty()) {
            res += st.top();
            st.pop();
        }

        reverse(res.begin(), res.end());

        return res;
    }
};
