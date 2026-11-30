class Solution {
public:
    int countSeniors(vector<string>& details) {
        int count = 0;
        for(int i = 0;i<details.size();i++){
            string res =  details[i].substr(11,2);
            int age = stoi(res);
            if(age>60){
                count++;
            }
        }

        return count;
    }
};