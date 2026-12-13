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
    ListNode* deleteDuplicates(ListNode* head) {

        if(head==NULL) return NULL;

        vector<int> v;

        ListNode* ptr=head;

        while(ptr!=NULL){
            v.push_back(ptr->val);
            ptr=ptr->next;
        }

        v.erase(unique(v.begin(),v.end()),v.end());

        while(head!=NULL && head->val!=v[0]){
            ptr=head;
            head=head->next;
            delete(ptr);  
        }

        int i=1;
        ListNode* prev= head;
        ptr=head->next;

        while(i<v.size() && ptr!=NULL){
                if(ptr->val!=v[i]){
                     prev->next=ptr->next;
                     delete(ptr);
                     ptr=prev->next;
                }else{
                    i++;
                    prev=ptr;
                    ptr=ptr->next;
                }
                 
        }

        prev->next=NULL;
        

        return head;

        

        
        
    }
};
