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
    TreeNode* search(TreeNode* root, int start) {
    if(root == nullptr || root->val == start)
        return root;

    TreeNode* l = search(root->left, start);

    if(l != nullptr)
        return l;

    return search(root->right, start);
}
    void path(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& mp) {
        if (root == nullptr)
            return;

        if (root->left) {
            mp[root->left] = root;
            path(root->left, mp);
        }
        if (root->right) {
            mp[root->right] = root;
            path(root->right, mp);
        }
    }
    int amountOfTime(TreeNode* root, int start) {
        unordered_map<TreeNode*, TreeNode*> parent;
        unordered_set<TreeNode*> vis;
        int ans = 0;
        parent[root] = nullptr;
        path(root, parent);
        TreeNode* target = search(root, start);

        queue<pair<TreeNode*, int>> q;
        q.push({target, 0});

        while (!q.empty()) {
            int n = q.size();

            for (int i = 0; i < n; i++) {
                TreeNode* node = q.front().first;
                int ct = q.front().second;
                q.pop();

                if (vis.find(node) != vis.end())
                    continue;

                vis.insert(node);

                ans = max(ct, ans);

                if (parent[node] != nullptr) {
                    q.push({parent[node], ct + 1});
                }
                if (node->left)
                    q.push({node->left, ct + 1});
                if (node->right)
                    q.push({node->right, ct + 1});
            }
        }

        return ans;
    }
};