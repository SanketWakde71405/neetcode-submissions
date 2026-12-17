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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {

        
        int i=0;

        ListNode* head=list1;
        ListNode* ptr=list1;

        while(i!=a-1 && ptr!=NULL){
            ptr=ptr->next;
            i++;
        }

        i=0;
        ListNode* ptr2=list1;
        while(i!=b+1 && ptr2){
            ptr2=ptr2->next;
            i++;
        }

        ptr->next=list2;

        while(ptr->next!=NULL){
            ptr=ptr->next;
        }

        ptr->next=ptr2;


        return head;



        




        





    
        
    }
};
