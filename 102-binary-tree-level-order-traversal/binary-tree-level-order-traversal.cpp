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
void solve(TreeNode*root,vector<vector<int>>&ans){
    if(root==NULL){
        return;
    }
    queue<TreeNode*>q;
    q.push(root);
    
    
    while(!q.empty()){
        vector<int>result;
        
        int n=q.size();
        while(n--){

            TreeNode*curr=q.front();
            q.pop();
            result.push_back(curr->val);
            if(curr->left!=NULL){
                q.push(curr->left);
        


            }
            if(curr->right!=NULL){
                q.push(curr->right);
                
            }
        }
        ans.push_back(result);

    }
}
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        solve(root,ans);
        return ans;
        
    }
};