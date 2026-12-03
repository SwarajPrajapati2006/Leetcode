class Solution {
public:
    string makeGood(string s) {
        
        string res = "";
        stack<char>st;

        for(int i = 0;i<s.size();i++){
            bool check = isupper(s[i]);
            if(!st.empty()){
                bool topVal =  isupper(st.top());
                if(topVal!=check && tolower(st.top())==tolower(s[i])){
                    st.pop();
                    continue;
                }
            }
         
                st.push(s[i]);
            
        }

        while(!st.empty()){
            res+=st.top();
            st.pop();
        }

        reverse(res.begin(),res.end());

        return res;




        


    }
};