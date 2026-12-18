// Approach: BFS (level order traversal)
//   Process the tree one level at a time and count the number of levels.
//   The number of levels is the maximum depth.
//
// T.C: O(N) - every node is pushed and popped exactly once.
// S.C: O(W) - W is the maximum width of the tree (queue size).
//             Worst case O(N), e.g. a complete tree.
//
// Steps:
//   1. If root is null, return 0.
//   2. Push root onto the queue.
//   3. While the queue is not empty:
//      - level = number of nodes currently in the queue (one full level)
//      - pop exactly `level` nodes, pushing each one's non-null children
//      - depth++ after the level is finished
//   4. Return depth.

class Solution {
public:
    int maxDepth(TreeNode* root) {
        if(root == NULL){
            return 0;
        }
        int depth = 0;
        queue <TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int level = q.size();       // nodes in the current level
            while(level){
                TreeNode* node = q.front();
                q.pop();
                if(node->left) q.push(node->left);     // next level
                if(node->right) q.push(node->right);   // next level
                level--;
            }
            depth += 1;                 // one full level processed
        }
        return depth;
    }
};
