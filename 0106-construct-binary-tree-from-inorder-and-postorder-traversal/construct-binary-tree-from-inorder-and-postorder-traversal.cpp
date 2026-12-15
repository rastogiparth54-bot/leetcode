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
    int postindex=0;
    TreeNode* cTree(vector<int>& inorder , vector<int>& postorder , int is , int ie){
        if(is>ie){
            return nullptr;
        }
        TreeNode* root= new TreeNode(postorder[postindex--]);
        int inindex;
        for(int i=ie;i>=is;i--){
            if(inorder[i]==root->val){
                inindex=i;
                break;
            }
        }
        root->right=cTree(inorder , postorder , inindex+1 , ie);
        root->left=cTree(inorder , postorder , is , inindex-1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        postindex=postorder.size()-1;
        return cTree(inorder , postorder , 0 , inorder.size()-1);
    }
};