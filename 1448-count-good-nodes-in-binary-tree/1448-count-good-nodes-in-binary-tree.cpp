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
    void helper(TreeNode* root , vector<int>&curr , int &count){
        if(root == NULL){
            return ;
        }
        curr.push_back(root->val);
        int maxi = *max_element(curr.begin(),curr.end());
        if(root->val>=maxi){count++;}
        helper(root->left,curr,count);
        helper(root->right,curr,count);
        curr.pop_back();
    }
    int goodNodes(TreeNode* root) {
        if(root == NULL){
            return 0;
        }
        vector<int>curr;
        int count = 0;
        helper(root,curr,count);
        return count;
    }
};