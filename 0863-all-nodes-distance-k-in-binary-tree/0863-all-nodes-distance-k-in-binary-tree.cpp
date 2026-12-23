/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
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
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {

        unordered_map<TreeNode*, TreeNode*> parent;
        unordered_set<TreeNode*> vis;
        vector<int> ans;
        parent[root] = nullptr;
        path(root, parent);

        queue<pair<TreeNode*, int>> q;
        q.push({target, 0});

        while (!q.empty()) {
            int n = q.size();

            for (int i = 0; i < n; i++) {
                TreeNode* node = q.front().first;
                int dis = q.front().second;
                q.pop();

                if (vis.find(node) != vis.end())
                    continue;

                vis.insert(node);

                if (dis > k)
                    continue;
                if (dis == k) {
                    ans.push_back(node->val);
                    continue;
                }

                if (parent[node] != nullptr) {
                    q.push({parent[node], dis + 1});
                }
                if (node->left)
                    q.push({node->left, dis + 1});
                if (node->right)
                    q.push({node->right, dis + 1});
            }
        }

        return ans;
    }
};