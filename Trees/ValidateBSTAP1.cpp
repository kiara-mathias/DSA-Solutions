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
    bool checkBST(TreeNode* node , long min , long max){
        if(node == NULL){
            return true;
        }
        if(node->val<=min || node->val >= max) return false;

        return checkBST(node->left , min , node->val) && checkBST(node->right , node->val , max);
    }
    bool isValidBST(TreeNode* root) {
        long min = LONG_MIN;
        long max = LONG_MAX;
        return checkBST(root , min , max);
    }
};
// Best case (balanced tree): O(log n)
// Worst case (skewed tree): O(n)
// space -- call stack so O(h) ; h - height of tree
