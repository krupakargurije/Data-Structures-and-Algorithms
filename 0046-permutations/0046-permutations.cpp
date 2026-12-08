class Solution {
public:
    vector<vector<int>>ans;

    void helper(vector<int> &nums , vector<int> currCombination , vector<int> &vis){
        if(currCombination.size() == nums.size()){
            ans.push_back(currCombination);
            return;
        }

        for(int i = 0;i<nums.size();i++){
            if(vis[i])
                continue;

            vis[i] = 1;
            currCombination.push_back(nums[i]);

            helper(nums , currCombination , vis);

            currCombination.pop_back();
            vis[i] = 0;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int>vis(nums.size() , 0);
        helper(nums , {} , vis);
        return ans;
    }
};