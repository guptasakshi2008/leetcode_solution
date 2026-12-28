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
    TreeNode* order(TreeNode* root,vector<int>&vec){
        if(root == NULL){
            return root;
        }
        root->left = order(root->left,vec);
        root->right = order(root->right,vec);
        vec.push_back(root->val);
        return root;
    } 
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int>vec;
        order(root,vec);
        return vec;
    }
};