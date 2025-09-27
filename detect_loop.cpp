#include<bits/stdc++.h>
using namespace std;

//method1 using unordered set
bool hasCycle(ListNode *head) 
    {
        unordered_set<ListNode*> s;  //it stores visited nodes
        while(head)
        {
            if(s.find(head) != s.end())  //set me milgya current node toh cycle h
            {
                return true;
            }
            s.insert(head);
            head = head -> next;
        }  

        return false;   
    }

//method2 using fast and slow pointer
    bool detect_cycle(ListNode *head)
    {
        ListNode *fast = head;
        ListNode *slow = head;
        
        while(fast != NULL && fast -> next != NULL)
        {
            slow = slow -> next;
            fast = fast -> next -> next;

            if(fast == slow)  //head and slow mil gye toh cycle exist kregi
            {
                return true;
            }
        }

        return false;  // agr loop break hua means cycle not exist
    }