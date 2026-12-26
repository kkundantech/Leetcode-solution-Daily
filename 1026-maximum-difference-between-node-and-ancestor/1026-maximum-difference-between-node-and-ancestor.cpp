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
    // we have to find only min and max vlaue
    int solve(TreeNode* root, int mini, int maxi) {
        if(root == NULL) {
            return maxi - mini;
        }

        mini = min(mini, root->val);
        maxi = max(maxi, root->val);

        int left = solve(root->left, mini, maxi);
        int right = solve(root->right, mini, maxi);

        return max(left, right);
    }

    int maxAncestorDiff(TreeNode* root) {
        if(root == NULL) {
            return 0;
        }

        return solve(root, root->val, root->val); // for both it will be root->data 
    }
};