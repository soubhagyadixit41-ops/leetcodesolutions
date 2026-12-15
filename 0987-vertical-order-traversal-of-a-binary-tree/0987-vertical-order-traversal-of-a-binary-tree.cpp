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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>>ans;
        if(root == NULL){return ans;}
        map<int,map<int,multiset<int>>>mpp;
        queue<pair<TreeNode*,pair<int,int>>>q;
        q.push({root,{0,0}}); // treenode , c , r
        while(!q.empty()){
            auto it = q.front();
            q.pop();
            TreeNode* node = it.first;
            int c = it.second.first;
            int r = it.second.second;
            mpp[c][r].insert(node->val);
            if(node->left){
                q.push({node->left,{c-1,r+1}});
            }
            if(node->right){
                q.push({node->right,{c+1,r+1}});
            }
        }
        for(auto it : mpp){
            vector<int>curr;
            for(auto itt : it.second){
                for(int ittt : itt.second){
                    curr.push_back(ittt);
                }
            }
            ans.push_back(curr);
        }
        return ans;
    }
};