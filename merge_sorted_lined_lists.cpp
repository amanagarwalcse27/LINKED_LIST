#include<bits/stdc++.h>
using namespace std;

ListNode* mergeTwoLists(ListNode* head1, ListNode* head2) 
    {
        if(head1 == NULL) return head2;
        if(head2 == NULL) return head1;
         
         ListNode *temp = NULL;  //list  nayi 

        if(head1 -> val < head2 -> val)
        {
            temp = head1;    //jo chota woh attach kro temp se
            head1 -> next = mergeTwoLists(head1-> next,head2);  //recursive call 
            return temp;
        }
        else
        {
            temp = head2;
            head2 -> next = mergeTwoLists(head1,head2 -> next);
            return temp;
        }
       
       return temp;
    }