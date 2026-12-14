class Solution {
public:

    vector<int>v;
    Solution(vector<int>& nums) {
          v =  nums;
    }
    
    int pick(int target) {

        vector<int>res;

        for(int i = 0;i<v.size();i++){
            if(v[i]==target){
                res.push_back(i);
            }
        }

    return res[rand() %  res.size()];
        
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * int param_1 = obj->pick(target);
 */