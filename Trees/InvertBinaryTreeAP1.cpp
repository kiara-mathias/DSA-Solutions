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

/**
 * Approach: BFS (level order traversal)
 * Visit every node level by level and swap its left and right child pointers.
 *
 * T.C: O(N) - N is the number of nodes; each node is visited exactly once.
 * S.C: O(W) - W is the maximum width of the tree; the queue holds at most
 *             one level at a time. Worst case O(N) (e.g. a complete tree).
 *
 * Steps:
 * 1. If root is null, return null.
 * 2. Push root onto the queue.
 * 3. While the queue is not empty:
 *    - pop the front node
 *    - swap its left and right child pointers
 *    - push its non-null children onto the queue
 * 4. Return root.
 */


class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if(root == NULL){
            return NULL;
        }
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            swap(node->left , node->right);
            if(node->left) q.push(node->left);
            if(node->right) q.push(node->right);

        }
        return root;
    }
};
