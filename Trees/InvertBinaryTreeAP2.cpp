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

// Approach: DFS (post-order traversal)
//   Invert the left and right subtrees first, then swap the
//   current node's left and right child pointers.
//
// T.C: O(N) - every node is visited once.
// S.C: O(H) - H is the height of the tree (recursion stack).
//             O(log N) if balanced, O(N) if skewed.
//
// Steps:
//   1. If root is null, return null (base case).
//   2. Recursively invert the left subtree and the right subtree.
//   3. Swap root->left and root->right so the change is reflected in the tree.
//   4. Return root.

class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if(root == NULL){
            return NULL;
        }
        invertTree(root->left);
        invertTree(root->right);
        swap(root->left , root->right);

        return root;

    }
};
