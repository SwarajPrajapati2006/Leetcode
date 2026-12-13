class Solution {
public:
    string replaceDigits(string s) {
        string res = "";
        // res.push_back(s[0]);

        for(int i = 0;i<s.size();i++){
            if(i%2!=0){
                int val = s[i] - '0';
               
             char x =  val+s[i-1] ;
                res.push_back(x);
            }
            else{
            res.push_back(s[i]);
            }
        }
                return res;
    }
};