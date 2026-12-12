class Solution {
public:
    int max(int a, int b){
        return a>b?a:b;
    }
    int getHeight(TreeNode* root){
        if(root==NULL) return 0;
        return 1+max(getHeight(root->left),getHeight(root->right));

    }

    int getBalancedFactor(TreeNode* root){
        return getHeight(root->left)-getHeight(root->right);
    }

 TreeNode* rightRotate(TreeNode* y){
    TreeNode* x=y->left;
    TreeNode* T2=x->right;

    x->right=y;
    y->left=T2;

    return x;
    }

 TreeNode* leftRotate(TreeNode* x){
    TreeNode* y=x->right;
    TreeNode* T2=y->left;

    y->left=x;
    x->right=T2;

    return y;
 }



  TreeNode* insertNode(TreeNode* node, int key){
        if(node==NULL) return new TreeNode(key);
        
        if(key<node->val){
            node->left=insertNode(node->left,key);
        }
        else if(key>node->val){
            node->right=insertNode(node->right,key);
        }

        int bf=getBalancedFactor(node);

         if(bf>1 && key<node->left->val){
             return rightRotate(node);
        }
         if(bf<-1 && key>node->right->val){
                 return leftRotate(node);
         }
        if(bf>1 && key>node->left->val){
            node->left=leftRotate(node->left);
           return rightRotate(node);
         }

        if(bf<-1 && key<node->right->val){
        node->right=rightRotate(node->right);
        return leftRotate(node);
        }

        return node;


    }


    TreeNode* sortedArrayToBST(vector<int>& nums) {

        TreeNode* root=NULL;

        for(int i=0;i<nums.size();i++){
            root=insertNode(root,nums[i]);
        }

        return root;

    }
};
