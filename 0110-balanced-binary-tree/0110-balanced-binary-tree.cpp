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
    int Height(TreeNode* node){
        if(node == nullptr){
            return 0;
        }
        int leftHeight = Height(node->left);
        int RightHeight = Height(node->right);
        int result = max(leftHeight,RightHeight) + 1;
        return result;

    }
    bool isBalanced(TreeNode* root) {
        if(root == nullptr){
            return true;
        }

        int lh = Height(root->left);
        int rh = Height(root->right);

        int differ = abs(lh - rh);

        bool currNode = (differ <= 1);
        bool la = isBalanced(root->left);
        bool ra = isBalanced(root->right);
        if(currNode && la && ra){
            return true;
        }else{
            return false;
        }
    }
};