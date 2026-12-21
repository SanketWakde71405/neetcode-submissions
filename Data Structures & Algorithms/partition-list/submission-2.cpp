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
    ListNode* partition(ListNode* head, int x) {

        if(head==NULL) return NULL;

        vector<ListNode*> v;

        ListNode* ptr=head;

        while(ptr!=NULL){
            v.push_back(ptr);
            ptr=ptr->next;
        }

        int i=0;

        ListNode* newHead=NULL;

        for(i=0;i<v.size();i++){
             if(v[i]->val<x){
                newHead=v[i];
                break;
             }
        }

        ptr=newHead;

        while(i<v.size()){
           if(v[i]->val<x){
              ptr->next=v[i];
              ptr=ptr->next;
           }
           i++;
        }

        if(ptr==NULL){
            return head;
        }

        for(int i=0;i<v.size();i++){
            if(v[i]->val>=x){
                ptr->next=v[i];
                ptr=ptr->next;
            }
        }

        ptr->next=NULL;

        return newHead;


        
    }
};
