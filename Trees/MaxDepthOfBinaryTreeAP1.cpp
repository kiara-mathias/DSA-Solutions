// Approach: DFS (recursion, post-order)
//   The depth of a tree is 1 (for the current node) plus the depth
//   of its deeper subtree.
//
// T.C: O(N) - every node is visited once.
// S.C: O(H) - H is the height of the tree (recursion stack).
//             O(log N) if balanced, O(N) if skewed.
//
// Steps:
//   1. If root is null, the depth is 0 (base case).
//   2. Recursively find the max depth of the left and right subtrees.
//   3. Take the larger of the two and add 1 for the current node.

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
    int maxDepth(TreeNode* root) {
        if(root == NULL){
            return 0;
        }
        return max(maxDepth(root->left) , maxDepth(root->right)) + 1;
    }
};
