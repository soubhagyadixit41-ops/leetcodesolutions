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
    void helper(TreeNode* root , vector<int>&curr){
        if(root == NULL){return;}
        helper(root->left,curr);
        if(root->left == NULL && root->right == NULL){
            curr.push_back(root->val);
        }
        helper(root->right,curr);
    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        if(root1 == NULL || root2 == NULL){
            return root1 == root2;
        }
        vector<int>leaf1;
        vector<int>leaf2;
        helper(root1,leaf1);
        helper(root2,leaf2);
        if(leaf1.size() != leaf2.size()){return false;}
        for(int i = 0 ; i<leaf1.size() ; i++){
            if(leaf1[i] != leaf2[i]){
                return false;
            }
        }
        return true;
    }
};