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
    int maxlevel=0;
    void printright(TreeNode* root , int level , vector<int>& ans){
        if(root==nullptr){
            return;
        }
        if(maxlevel<level){
            ans.push_back(root->val);
            maxlevel=level;
        }
        printright(root->right , level+1 , ans);
        printright(root->left , level+1 , ans);
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        int maxlevel=0;
        printright(root , 1 ,ans);
        return ans;
    }
};