#include<bits/stdc++.h>
using namespace std;


// Recursion me dhyaan rhe puri list reverse ho jaati h jo starting node ko point krta h woh end me hota h 
//isliye palindrome jaise question me complete reverse krke do list elemts compare krle toh glt answer aayega
//mid ke aage wale reverse kro only  then compare krenge

 ListNode* reverseList(ListNode* head)
{
    if(head == NULL || head -> next == NULL) return head;

    ListNode* first = head;
    ListNode *temp = head -> next;   //remaining list 

    //swap remaining first using recursive call or uska head store krlo wohi newhead jayega
    ListNode *newhead = reverseList(temp);
    
    //reverse ke end me phla node lgado
    temp -> next = first;
    first -> next = NULL; 

    return newhead;

    // 1 2 3 4 5

    // (1)  (2 3 4 5)    //first me 1 and remaining me 2 3 4 5 baaki ki list 
    // (5 4 3 2) using recursive call
    // 5 4 3 2      then 1 lgado end me   
    // 5 4 3 2 1      
}
