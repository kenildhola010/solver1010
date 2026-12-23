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
    bool path(TreeNode* root, vector<int> &v){
        if(root == nullptr) return 0;


        path(root->left, v);
        v.push_back(root->val);
        path(root->right, v);

        return true;
    }
    bool isValidBST(TreeNode* root) {
        if(root ==  NULL) return false;
        vector<int> v;

        bool ans = path(root, v);

        for(int i= 1; i<v.size();i++){
            if(v[i-1] >= v[i]){
                return false;
            }
        }

        return ans;

    }
};