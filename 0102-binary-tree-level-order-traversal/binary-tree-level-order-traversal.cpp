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
    vector<vector<int>> levelOrder(TreeNode* root) {
               vector<vector<int>> ans;
               if(root==nullptr){
                return ans;
               }
               queue<TreeNode*> q;
               q.push(root);
               q.push(nullptr);
               vector<int> temp;
               while(q.size()>1){
                TreeNode* curr=q.front();
                q.pop();
                if(curr==nullptr){
                    ans.push_back(temp);
                    temp.clear();
                    q.push(nullptr);
                    continue;
                }
                temp.push_back(curr->val);
                if(curr->left != nullptr){
                    q.push(curr->left);
                }
                if(curr->right != nullptr){
                    q.push(curr->right);
                }
               }
               ans.push_back(temp);
               return ans;
    }
};