// Last updated: 12/28/2026, 7:41:00 PM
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
    
    
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> result;
    // Base case:
    if (!root) return result;

    // Recursive case 1:
    if (root->left) {
        for (string& path : binaryTreePaths(root->left)) {
            result.push_back(to_string(root->val) + "->" + path);
        }
    }

    // Recursive case 2:
    if (root->right) {
        for (string& path : binaryTreePaths(root->right)) {
            result.push_back(to_string(root->val) + "->" + path);
        }
    }

    // Recursive case 3:
    if (!root->left && !root->right) {
        result.push_back(to_string(root->val));
    }

    return result;
    }
};