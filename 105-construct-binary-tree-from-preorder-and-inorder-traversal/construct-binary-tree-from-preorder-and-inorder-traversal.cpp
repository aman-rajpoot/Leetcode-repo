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
TreeNode*build(vector<int>& preorder,unordered_map<int,int>& mp,int inStart,int inEnd,int& preIndex){
    if(inStart>inEnd){
        return NULL;
    }
    int element =preorder[preIndex];
    preIndex++;
    TreeNode* root = new TreeNode(element);
    int position = mp[element];
    root->left = build(preorder,mp,inStart,position-1,preIndex);
    root->right= build(preorder,mp,position+1,inEnd,preIndex);
    return root;
}

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preindex = 0;
        unordered_map<int,int> mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        int preIndex = 0;
        return build(preorder,mp,0,inorder.size()-1,preIndex);

        
    }
};