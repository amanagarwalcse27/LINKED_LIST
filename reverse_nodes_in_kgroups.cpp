#include<bits/stdc++.h>
using namespace std;

//Recursive function for reversing the list
ListNode* reverse_list(ListNode* head)
{
    if(head == NULL || head->next == NULL) return head;

    ListNode* first = head;
    ListNode* temp = head->next;

    ListNode* newhead = reverse_list(temp);

    temp->next = first;
    first->next = NULL;

    return newhead;
}

ListNode* reverseKGroup(ListNode* head, int k) 
{
    if (!head) return NULL;

    // Step 1: find length
    int length = 0;
    ListNode* temp = head;
    while(temp) 
    
    {
        length++;
        temp = temp->next;
    }

    // Step 2: if less than k, return head
    if(length < k) return head;

    // Step 3: move temp to kth node jisse ek sublist bn gyi ab head se leke kth node ki
    temp = head;
    for(int i = 1; i < k; i++) 
    {
        temp = temp->next;
    }

    // Step 4: cut the list or make the sublist which is to reverse 
    //right_ka_agla wh jispr recursive call lgegi
    ListNode* right_ka_agla = temp->next;
    temp->next = NULL;

    // Step 5: reverse left sublist 
    ListNode* newhead = reverse_list(head);

    // Step 6: recursion on remaining n - k nodes
    head->next = reverseKGroup(right_ka_agla, k);

    return newhead;
}