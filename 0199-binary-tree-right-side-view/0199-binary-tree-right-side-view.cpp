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
    void helper(TreeNode* root , int r ,map<int,int> &mpp){
        if(root == NULL){return;}
        if(root->left){
            helper(root->left,r+1,mpp);
        }
        mpp[r] = root->val;
        if(root->right){
            helper(root->right,r+1,mpp);
        }
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int>ans;
        if(root == NULL){return ans;}
        map<int,int>mpp; // r , val
        helper(root,0,mpp);
        for(auto it : mpp){
            ans.push_back(it.second);
        }
        return ans;
    }
};