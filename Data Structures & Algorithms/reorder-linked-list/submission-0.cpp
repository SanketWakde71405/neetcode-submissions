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
    void reorderList(ListNode* head) {
         if(head==NULL) return;
         vector<ListNode*> v;

         ListNode* ptr=head;

         while(ptr!=NULL){
            v.push_back(ptr);
            ptr=ptr->next;
         }

         int i=0;
         int j=v.size()-1;
         int mid=(i+j)/2;


         while(i<mid && j>mid){
            v[i]->next=v[j];
            i++;
            v[j]->next=v[i];
            j--;
         }

         if(v.size()%2!=0) v[mid]->next=NULL;
         else{
            v[mid]->next=v[mid+1];
            v[mid+1]->next=NULL;
         }
        



          

          
    



        
        
    }
};
