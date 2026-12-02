/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
    private:
    int ans = 0;
    void helper(TreeNode* root , int currSum){
        if(!root){
            return;
        }

        currSum *= 10;
        currSum += root->val;

        if(!root->left && !root->right)
            ans += currSum;

        helper(root->left , currSum);
        helper(root->right , currSum);

        currSum /= 10;
    }
public:
    int sumNumbers(TreeNode* root) {
        helper(root , 0);
        return ans;
    }
};