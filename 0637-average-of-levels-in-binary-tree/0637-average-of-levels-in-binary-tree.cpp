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
public:
    vector<double> averageOfLevels(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);

        vector<double>ans;

        while(!q.empty()){
            int n = q.size();
            double levelSize = n;
            double currSum = 0;

            while(n--){
                auto node = q.front();
                q.pop();

                currSum += (double)node->val;

                if(node->left)
                    q.push(node->left);
                if(node->right)
                    q.push(node->right);
            }

            currSum /= levelSize;
            ans.push_back(currSum);
        }
        return ans;
    }
};