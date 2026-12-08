class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int sum = 0;
        int maxValue =  0;
        int additionalValue= 0;

        for(int i = 0;i<customers.size();i++){
             if(grumpy[i]==0){
                sum+=customers[i];
             }
             else{
                additionalValue+= customers[i];
             }
           if(i>=minutes && grumpy[i-minutes]==1){
            additionalValue-=customers[i-minutes];
           }  

            maxValue = max(maxValue,additionalValue);
        }

        return sum+maxValue;
        
            }
};