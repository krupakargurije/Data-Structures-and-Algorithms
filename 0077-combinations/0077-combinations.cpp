class Solution {
    vector<vector<int>>ans;

    void helper(int start , int n , int k , vector<int> currCombination){
        if(currCombination.size() == k){
            ans.push_back(currCombination);
            return;
        }

        for(int i = start;i<=n;i++){
            if(!currCombination.empty() && currCombination.back() == i)
                continue;

            currCombination.push_back(i);
            helper(i , n , k , currCombination);
            currCombination.pop_back();
        }
    }
public:
    vector<vector<int>> combine(int n, int k) {
        helper(1 , n , k , {});
        return ans;
    }
};