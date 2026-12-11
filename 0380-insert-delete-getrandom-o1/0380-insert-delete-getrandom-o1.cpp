class RandomizedSet {
    private:
    unordered_map<int , int>mp;
    vector<int>nums;

public:
    bool insert(int val) {
        if(mp.find(val) != mp.end()){
            return false;
        }

        nums.push_back(val);
        mp[val] = nums.size() - 1;
        return true;
    }
    
    bool remove(int val) {
        if(mp.find(val) == mp.end()){
            return false;
        }

        int idx = mp[val];
        int last = nums.back();

        mp[last] = idx;
        nums[idx] = last;

        mp.erase(val);
        nums.pop_back();

        return true;
    }
    
    int getRandom() {
        int idx = rand() % nums.size();
        return nums[idx];
    }
};

// 1 2 3 4 -> 3
//1 2 4

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */