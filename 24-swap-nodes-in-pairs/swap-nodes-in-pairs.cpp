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
public:
    ListNode* swapPairs(ListNode* head) {
        if(!head || !head->next)
        {
            return head;
        }
        ListNode* curr=head;
        ListNode* nex=curr->next;
        ListNode* prev=NULL;
        int k=2;
        while(curr)
        {
            cout<<k<<endl;
            if(k==2 && nex)
            {
                k=0;
                curr->next=nex->next;
                nex->next=curr;
                if(prev)
                {
                    prev->next=nex;
                }
                else
                {
                    head=nex;
                }
                prev=nex;
                nex=curr->next;
                k=1;
            }
            prev=curr;
            curr=curr->next;
            if(!curr)
            {
                break;
            }
            nex=curr->next;
            k++;
        }
        return head;
    }
};