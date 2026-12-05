class Solution {
public:
    string resultingString(string s) {
        
            string res = "";
            stack<char>st;

            for(int i = 0;i<s.size();i++){

                // int asci =  int(s[i]);
                if(!st.empty() && (abs(st.top()-s[i])==1 || abs(st.top()-s[i])==25) ){
                    st.pop();

                }
                else{
                st.push(s[i]);
                    }}

            while(!st.empty()){
                res+=st.top();
                st.pop();
            }
           
           reverse(res.begin(),res.end());
            return res;

    }
};