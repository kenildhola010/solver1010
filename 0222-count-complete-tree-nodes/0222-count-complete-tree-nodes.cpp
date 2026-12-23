/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    int righth(TreeNode* node) {
        int ct = 0;
        while (node) {
            ct++;
            node = node->right;
        }
        return ct;
    }

    int lefth(TreeNode* node) {
        int ct = 0;
        while (node) {
            ct++;
            node = node->left;
        }
        return ct;
    }
    int countNodes(TreeNode* root) {

        if(root == NULL) return 0;
        int lh = lefth(root);
        int rh = righth(root);

        if(rh == lh) return (1<<lh) -1;

        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};