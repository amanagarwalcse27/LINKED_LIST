#include<bits/stdc++.h>
using namespace std;

 // Recursively reverse full list
    ListNode* reverseList(ListNode* head) 
    {
        if (head == NULL || head->next == NULL) return head;

        ListNode* first = head;
        ListNode* temp = head->next;   // remaining list

        ListNode* newhead = reverseList(temp); // recursion call

        temp->next = first;
        first->next = NULL;

        return newhead;
    }

    ListNode* reverseBetween(ListNode* head, int left, int right) 
    {
        if (!head) return NULL;

        // Step 1: traverse till left
        ListNode* left_ka_phla = NULL;   //left ke phle ka track rkhega
        ListNode* left_ka_start = head;  //jo sublist reverse krni h uska head or starting node

        for (int i = 1; i < left; i++) 
        {
            left_ka_phla = left_ka_start;
            left_ka_start = left_ka_start->next;
        }

        // Step 2: traverse till right
        ListNode* end = left_ka_start;
        for (int i = left; i < right; i++) 
        {
            end = end->next;
        }

        // Step 3: isolate sublist which is to reverse
        ListNode* right_ka_agla = end->next;
        end->next = NULL;

        // Step 4: reverse sublist [left_ka_start .. end]
        ListNode* newhead = reverseList(left_ka_start);

        // Step 5: reconnect
        //sublist ke left ke connections
        if (left_ka_phla) 
        {
            left_ka_phla->next = newhead;   // left ke pehle wale ko newhead se jodo
        } 
        else 
        {
            head = newhead;                 // agar left=1 ho
        }
      
        //sublist ke right ke connections
        left_ka_start->next = right_ka_agla; // tail (old start) ko right ke baad wale se jodo

        return head;
    }
    
    //method1 using extra space 
    ListNode* reverseBetween(ListNode* head, int left, int right) 
    {
    if (!head || left == right) return head;

    vector<int> vals;
    ListNode* temp = head;

    // Step 1: values store karlo
    while (temp) 
    {
        vals.push_back(temp->val);
        temp = temp->next;
    }

    // Step 2: sublist values reverse karlo
    int i = left - 1, j = right - 1;
    while (i < j) 
    {
        swap(vals[i], vals[j]);
        i++;
        j--;
    }

    // Step 3: wapas values assign kar do
    temp = head;
    i = 0;
    while (temp) 
    {
        temp->val = vals[i++];
        temp = temp->next;
    }

    return head;
}
