//nodes swap krne h pair me
//using recursion krenge
#include <bits/stdc++.h>
using namespace std;

    ListNode* swapPairs(ListNode* head) 
    {
        //Base case 
        if(head == NULL || head -> next == NULL) return head;
        
        //first and second define kre
        ListNode *first = head;
        ListNode *second = head -> next;
           
         //remaining list ek temp me daali
        ListNode *temp = head -> next -> next;  //storee this for recursive call

        //swap of first second
        second -> next = first;

        //recursive call lgado baaki ki list ke liye usse first ke next me krdo 
        first -> next = swapPairs(temp);

        return second;
    }
