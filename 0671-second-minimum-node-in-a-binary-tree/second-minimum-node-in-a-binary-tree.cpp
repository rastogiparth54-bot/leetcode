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
    bool found=false;
     void solve(TreeNode* root , int mini , int &ans){
        if(root==nullptr){
            return;
        }
        if(root->val>mini){
             ans=min(ans , root->val);
             found=true;
             return;
        }
        solve(root->left , mini , ans);
        solve(root->right , mini , ans);
    }
    int findSecondMinimumValue(TreeNode* root) {
        if(root==nullptr){
            return -1;
        }
        int mini=root->val;
        int ans=INT_MAX;
        found=false;
        solve(root,mini,ans);
        if(!found){
            return -1;
        }
        return ans;
    }    
};