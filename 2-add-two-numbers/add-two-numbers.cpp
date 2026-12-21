// #include <unordered_map>
// #include <vector>
// #include <iostream>
//  struct ListNode {
//      int val;
//      ListNode *next;
//      ListNode() : val(0), next(nullptr) {}
//      ListNode(int x) : val(x), next(nullptr) {}
//      ListNode(int x, ListNode *next) : val(x), next(next) {}
//  };

class Solution {
public:
    int sum(int n1,int n2,int *carry){
        int total=n1+n2+(*carry);
        *carry=total/10;
        return total%10;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* p1=l1->next;
        ListNode* p2=l2->next;
        int carry=0;
        ListNode* Ans=new ListNode(sum(l1->val,l2->val,&carry));
        ListNode* ret=Ans;
        int n1,n2;
        while((p2!=nullptr) || (p1!=nullptr || carry!=0)){
            if(p2==NULL){
                n2=0;
            }
            else{
                n2=p2->val;
            }  
            if(p1==NULL){
                n1=0;
            }
            else{
                n1=p1->val;
            }
            Ans->next=new ListNode(sum(n1,n2,&carry));
            Ans=Ans->next;
            if(p1!=nullptr)
            p1=p1->next;
            if(p2!=NULL)
            p2=p2->next;
        }
        
        return ret;
    }
};