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
    void helper(TreeNode* root , int &count , long long currsum , long long target){
        if(root == NULL){return;}
        currsum += root->val;
        if(currsum == target){
            count++;
        }
        helper(root->left,count,currsum,target);
        helper(root->right,count,currsum,target);
    }
    int pathSum(TreeNode* root, int targetSum) {
        queue<TreeNode*>q;
        if(root == NULL){
            return 0;
        }
        int ans = 0;
        q.push(root);
        while(!q.empty()){
            TreeNode* curr = q.front();
            q.pop();
            int count = 0;
            helper(curr,count,0,(long long)targetSum);
            ans += count;
            if(curr->left){
                q.push(curr->left);
            }
            if(curr->right){
                q.push(curr->right);
            }
        }
        return ans;
    }
};