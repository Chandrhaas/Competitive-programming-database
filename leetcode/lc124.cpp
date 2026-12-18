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
    int maxi=INT_MIN;
    int sum(TreeNode* node)
    {
        if(node==nullptr)
        return 0;

        int lsum = max(0,sum(node->left));
        int rsum = max(0,sum(node->right));

        maxi = max(maxi, node->val+lsum+rsum);

        return node->val+max(lsum,rsum);
    }
    int maxPathSum(TreeNode* root) {
        maxi=INT_MIN;
        int a=sum(root);
        return maxi;
    }
};