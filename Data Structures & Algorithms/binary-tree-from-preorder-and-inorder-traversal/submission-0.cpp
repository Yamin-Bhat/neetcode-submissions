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
unordered_map<int,int> indices;
int predix=0;
 TreeNode* fun(vector<int>& preorder,int l,int r){
    if(l>r) return nullptr;
    int root_val=preorder[predix++];
    TreeNode* root=new TreeNode(root_val);
    int mid=indices[root_val];
   root->left= fun(preorder,l,mid-1);
    root->right=fun(preorder,mid+1,r);
    return root;
}
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0;i<inorder.size();i++){
            indices[inorder[i]]=i;
        }
         return fun(preorder,0,inorder.size()-1);
    }
};
