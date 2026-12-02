/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
    TreeNode* ans = NULL;
    bool lca(TreeNode *root , TreeNode *p , TreeNode *q){
        if(!root)return false;

        bool left = lca(root->left , p , q);
        bool right = lca(root->right , p , q);
        bool self = (p->val == root->val || q->val == root->val);

        if(left && right || left && self || right && self)ans = root;
        return left || right || self;
    }
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        lca(root , p , q);
        return ans;
    }
};