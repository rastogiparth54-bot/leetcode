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
    int preindex=0;
    TreeNode* cTree(vector<int>& inorder , vector<int>& preorder , int is , int ie){
        if(is>ie){
            return nullptr;
        }
        TreeNode* root= new TreeNode(preorder[preindex++]);
        int inindex;
        for(int i=is;i<=ie;i++){
            if(inorder[i]==root->val){
                inindex=i;
                break;
            }
        }
        root->left=cTree(inorder , preorder , is , inindex-1);
        root->right=cTree(inorder , preorder , inindex+1,ie);

        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preindex=0;
        return cTree(inorder , preorder , 0 , inorder.size()-1);
    }
};