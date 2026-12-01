class Solution {
public:
    string removeDuplicates(string s, int k) {
             
        stack<pair<char,int>>st;
        
        for(int i = 0;i<s.size();i++){
            int count = 1;

           if( !st.empty() && st.top().first==s[i]){
            count = st.top().second+1;
            st.pop();
           }
          if(count!=k){
            st.push({s[i],count});
          }
        }

        string res ="";
        while(!st.empty()){
            res += string(st.top().second, st.top().first);
            st.pop();
        }


        reverse(res.begin(),res.end());

        return res;
    }
};