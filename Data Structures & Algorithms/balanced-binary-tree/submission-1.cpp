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
    int max(int a, int b) {
        return a>b?a:b;
    }
    int getHeight(TreeNode* root){
         if(root==NULL) return 0;
         if(root->right==NULL && root->left==NULL){
            return 1;
         }


        return 1+max(getHeight(root->left),getHeight(root->right));


    }
    bool isBalanced(TreeNode* root) {
        if(root==NULL) return true;
        if(abs(getHeight(root->left)-getHeight(root->right))>1) return false;
        
         if (!isBalanced(root->left) ||
            !isBalanced(root->right)) {
            return false;
        }




        return true;

    }
};
