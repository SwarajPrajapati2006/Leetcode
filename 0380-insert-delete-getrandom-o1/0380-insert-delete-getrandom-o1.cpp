class RandomizedSet {
public:
    unordered_set<int> st;
    RandomizedSet() {

    };
    
    bool insert(int val) {
        if(st.find(val) != st.end()) return false;

        st.insert(val);
        return true;
    }
    
    bool remove(int val) {
        return st.erase(val);
    }
    
    int getRandom() {
        int random = rand() % st.size();
        int num = *next(st.begin(), random);
        
        return num;
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */