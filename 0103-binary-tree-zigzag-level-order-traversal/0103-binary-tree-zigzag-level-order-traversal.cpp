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

    int check(TreeNode* root){
        if(root == nullptr) return 0;

        int lh = check(root->left);
        int rh = check(root->right);

        return max(lh,rh) +1;
    }
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        queue<pair<TreeNode*, int>> q;

        if(root == nullptr) return {};
        int height = check(root);

        q.push({root, 0});

        vector<vector<int>> ans(height);

        while(!q.empty()){
            auto it = q.front();
            q.pop();

            int level = it.second;
            TreeNode* node = it.first;

            ans[level].push_back(node->val);

            if(node->left != nullptr) q.push({node->left, level+1});
            if(node->right != nullptr) q.push({node->right, level+1});
        } 

        for(int i=0;i <height; i++){
            if(i&1){
                reverse(ans[i].begin(), ans[i].end());
            }
        } 

        return ans;
    }
};