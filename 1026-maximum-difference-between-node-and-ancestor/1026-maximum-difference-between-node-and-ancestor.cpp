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
    void helper(TreeNode* root,int mx , int mn, int &maxi){
        if(root == NULL){
            return ;
        }
        maxi = max(maxi,max(abs(mn-root->val),abs(mx-root->val)));
        mn = min(mn,root->val);
        mx = max(mx,root->val);
        helper(root->left,mx,mn,maxi);
        helper(root->right,mx,mn,maxi);
    }
    int maxAncestorDiff(TreeNode* root) {
        if(root == NULL){
            return 0;
        }
        int maxi = 0;
        helper(root,root->val,root->val,maxi);
        return maxi; 
    }
};