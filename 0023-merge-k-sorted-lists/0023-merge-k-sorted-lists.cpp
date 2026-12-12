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
    class compare
    {
        public:
        bool operator()(ListNode* a, ListNode* b)
        {
            return a->val>b->val;
        }
    };

    ListNode* mergeKLists(vector<ListNode*>& lists) 
    {
        priority_queue<ListNode*,vector<ListNode*>,compare>q;
        for(int i=0;i<lists.size();i++)
        {
            if(lists[i]!=NULL)
            q.push(lists[i]);
        }

        if(lists.size()==0)
        return NULL;

        ListNode* head=NULL;
        ListNode* tail=NULL;
        while(q.size()>0)
        {
            ListNode* prr=q.top();
            q.pop();
            if(head==NULL)
            {
                head=prr;
                tail=prr;
            }
            else
            {
                tail->next=prr;
                tail=prr;
            }
            if(prr->next)
            {
                q.push(prr->next);
            }
        }
        return head;
    }
};