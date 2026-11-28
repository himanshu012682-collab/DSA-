/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
unordered_map<TreeNode*,TreeNode*>parent;
void addParent(TreeNode*root){
    if(root==NULL){
        return;
    }
    if(root->left!=NULL){
        parent[root->left]=root;
        addParent(root->left);
    }
    if(root->right!=NULL){
        parent[root->right]=root;
        addParent(root->right);
    }
}
void collection(TreeNode* target,int k,vector<int>&result){
    queue<TreeNode*>q;
    unordered_set<int> visited;
    visited.insert(target->val);
    q.push(target);
    

    
    while(!q.empty()){
        if(k==0){
            break;
        }
        int n=q.size();
        while(n--){
        TreeNode*curr=q.front();
        q.pop();
        if(curr->left!=NULL&&!visited.count(curr->left->val)){
            q.push(curr->left);
            
            visited.insert(curr->left->val);
        }
        if(curr->right!=NULL&&!visited.count(curr->right->val)){
            q.push(curr->right);
            
            visited.insert(curr->right->val);
        }
        if(parent.count(curr) && !visited.count(parent[curr]->val)) {
                    q.push(parent[curr]);
                    visited.insert(parent[curr]->val);
                }


    }
    k--;
    }
    while(!q.empty()) {
            TreeNode* temp = q.front();
            q.pop();
            result.push_back(temp->val);
        }

}
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        addParent(root);
        vector<int>result;
        collection(target,k,result);
        return result;
        
    }
};