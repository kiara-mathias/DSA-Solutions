/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
           ListNode* front;
        bool done = false;

        void helper(ListNode* back){
            if(back == NULL) return ;

            helper(back->next);


            if (done) return ;

            if(back == front || front->next == back){
                back->next = NULL;
                done = true;
                return;
            }

            ListNode* nxt = front->next;
            front->next = back;
            back->next = nxt;
            front = nxt;

        }
public:
    void reorderList(ListNode* head) {
        front = head;
        done = false;
        helper(head);
    }
};
