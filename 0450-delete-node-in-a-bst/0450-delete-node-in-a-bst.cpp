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
    TreeNode* helper(TreeNode* root) {
        if (root == nullptr)
            return nullptr;
        if (root->left == nullptr)
            return root->right;
        if (root->right == nullptr)
            return root->left;

        TreeNode* rightchild = root->right;
        TreeNode* mostright = findright(root->left);
        mostright->right = rightchild;

        return root->left;
    }
    TreeNode* findright(TreeNode* root) {
        while (root->right == NULL) {
            return root;
        }
        return findright(root->right);
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        TreeNode* dummy = root;
        if (root == nullptr)
            return nullptr;
        if (root->val == key)
            return helper(root);

        while (root != nullptr) {
            if (root->val > key) {
                if (root->left != NULL && root->left->val == key) {
                    root->left = helper(root->left);
                    break;
                }
                root = root->left;
            }
            else if (root->val < key) {
                if (root->right != NULL && root->right->val == key) {
                    root->right = helper(root->right);
                    break;
                }
                root = root->right;
            }
        }
        return dummy;
    }
};