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
    void level_order(TreeNode* root){
        queue<TreeNode*> q;
        bool flag=false;
        vector<TreeNode*> curr;
        q.push(root);
        while(!q.empty()){
            int s=q.size();
            for(int i=0;i<s;i++){
                auto top=q.front();
                q.pop();
                if(top->left){
                    curr.push_back(top->left);
                    q.push(top->left);
                }
                if(top->right){
                    curr.push_back(top->right);
                    q.push(top->right);
                }
            }
            if(!flag){
                for(int i=0;i<curr.size()/2;i++){
                    swap(curr[i]->val,curr[curr.size()-1-i]->val);
                }
            }
            flag=!flag;
            curr.clear();
        }
    }
    TreeNode* reverseOddLevels(TreeNode* root) {
        if(!root)return root;
        level_order(root);
        return root;
    }
};