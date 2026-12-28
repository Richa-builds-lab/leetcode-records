// Last updated: 12/28/2026, 7:41:29 PM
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
    void traverse (TreeNode* node, int level, vector<int> &rights){
        if(node==nullptr){
            return;
        }
        
        if(level==rights.size()){
            rights.push_back(node->val);
        }
        
        traverse(node->right,level+1,rights);
        traverse(node->left,level+1,rights);
    }
    
    vector<int> rightSideView(TreeNode* root) {
        vector<int> rights;
        
        // if(root==nullptr)
        //     return rights;
        // else
        //     rights.push_back(root->val);
        
        int level=0;
        traverse(root,level,rights);
        return rights;       
    }
};