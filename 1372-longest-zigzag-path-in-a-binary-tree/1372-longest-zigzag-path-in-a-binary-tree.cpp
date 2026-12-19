class Solution {
public:
    int maxi = 0;
    /*int helper(TreeNode* root, bool left, int len) {
        if (root == NULL) return len;
        if (left) {
            if (root->left) {
                return helper(root->left, false, len + 1);
            }
            return len;
        }
        else {
            if (root->right) {
                return helper(root->right, true, len + 1);
            }
            return len;
        }
    }*/
    void dfs(TreeNode* root, int left, int right) {
        if (root == NULL) return;
        maxi = max(maxi, max(left, right));

        dfs(root->left, right + 1, 0);

        dfs(root->right, 0, left + 1);

    }
    int longestZigZag(TreeNode* root) {
        if (root == NULL) return 0;
       /* queue<TreeNode*> q;
        int maxi = 0;
        q.push(root);
        while (!q.empty()) {
            TreeNode* curr = q.front();
            q.pop();
            int len1 = 0, len2 = 0;
            if (curr->left) {
                len1 = helper(curr->left, false, 1);
            }
            if (curr->right) {
                len2 = helper(curr->right, true, 1);
            }
            maxi = max(maxi, max(len1, len2));
            if (curr->left) q.push(curr->left);
            if (curr->right) q.push(curr->right);
        }
        return maxi;*/
        dfs(root,0,0);
        return maxi;

    }
};