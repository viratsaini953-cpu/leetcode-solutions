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
    void inorder(vector<int>& arr,TreeNode* root){
        if(root==NULL){
            return;
        }
        inorder(arr,root->left);
        arr.push_back(root->val);
        inorder(arr,root->right);
    }
    bool isValidBST(TreeNode* root) {
        vector<int>arr;
        inorder(arr,root);
        int n=arr.size();
        for(int i=0;i<n-1;i++){
            if(arr[i]>=arr[i+1]){
                return false;
            }
        }
        return true;
    }
};