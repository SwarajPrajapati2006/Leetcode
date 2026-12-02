class Solution {
public:
    bool isPerfectSquare(int num) {
        int i = 0;
        int j = num;

        while(i<=j){
            long long mid = (i+j)/2;
            long long  sqr = mid*mid;
            if(sqr==num){
                return true;
            }
            else if(sqr<num){
                 i=  mid+1;
            }
            else{
                j = mid-1;
            }



        }

        return false;
    }
};