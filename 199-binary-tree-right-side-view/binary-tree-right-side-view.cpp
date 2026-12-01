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
        queue<TreeNode*> q;
        q.push(root);
        vector<int>ans;
        if(root==NULL) return ans;

        while(!q.empty()){
            int store = q.size();
            for(int i=0;i<store;i++){
                vector<int>level;
                TreeNode*temp=q.front();
                q.pop();
                if(i==0){
                    ans.push_back(temp->val);
                }
                if(temp->right!=NULL){
                    q.push(temp->right);
                }
                if(temp->left!=NULL){
                    q.push(temp->left);
                }
                
            }
            
        }
        return ans;
        
    }
};