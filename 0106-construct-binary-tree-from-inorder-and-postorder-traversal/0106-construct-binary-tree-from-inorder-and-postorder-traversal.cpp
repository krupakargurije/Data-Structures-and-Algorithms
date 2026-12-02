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
    unordered_map<int , int>mp;
    int postIndex;

    TreeNode* build(vector<int> &postorder , int startIdx , int endIdx){
        if(startIdx > endIdx)
            return NULL;

        int rootVal = postorder[postIndex--];
        TreeNode* root = new TreeNode(rootVal);
        
        int mid = mp[rootVal];

        root->right = build(postorder , mid + 1 , endIdx);
        root->left = build(postorder ,startIdx , mid - 1);

        return root;
    }
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder){
        int n = inorder.size();

        for(int i = 0;i<n;i++){
            mp[inorder[i]] = i;
        }

        postIndex = n - 1;
        return build(postorder , 0 , n - 1);
    }
};