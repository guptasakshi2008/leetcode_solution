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
    void preorder(TreeNode* root, vector<int>& vec){
        if(root == NULL)return;
        vec.push_back(root->val);
        preorder(root->left, vec);
        preorder(root->right, vec);
    }
    TreeNode* FlattenTree(TreeNode* &root, vector<int>vec,int i){
        if(i==vec.size()) return NULL;
        if(root!=NULL){
            root->val = vec[i];
        }else{
            root = new TreeNode(vec[i]);
        }
        root->left = NULL;
        root->right = FlattenTree(root->right,vec,i+1);
        return root;
    }
    void flatten(TreeNode* root) {
        vector<int>vec;
        preorder(root,vec);
        FlattenTree(root,vec,0);
    }
};