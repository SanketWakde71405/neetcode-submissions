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
    vector<int> rightSideView(TreeNode* root) {

        vector<int> v;

        if(root==NULL) return v;


        queue<TreeNode* > q;

        q.push(root);
        v.push_back(root->val);

        bool isPushed=false;
        
        int size=q.size();
        while(!q.empty()){
            size=q.size();
            for(int i=0;i<size;i++){
                 if(q.front()->left!=NULL){
                    q.push(q.front()->left);
                    isPushed=true;
                }
                if(q.front()->right!=NULL){
                   q.push(q.front()->right);
                   isPushed=true;
                }
                q.pop();
                if(i==size-1) v.push_back(q.back()->val);

            }
           
        }

        v.erase(v.begin()+v.size()-1);

     
        return v;
        
    }
};
