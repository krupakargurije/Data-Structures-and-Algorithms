class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int , int>mp;

        for(int i = 0;i<n;i++){
            mp[nums[i]] = i;
        }

        for(auto it : operations){
            int numIdx = mp[it[0]];

            nums[numIdx] = it[1];
            mp[nums[numIdx]] = numIdx;
        }
        return nums;
    }
};