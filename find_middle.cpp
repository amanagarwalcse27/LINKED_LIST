//where middle is n/2 + 1 where n = total nodes
//compute the n/2 + 1 using rules of computer 


#include<bits/stdc++.h>
using namespace std;
//method 1 using count of nodes
int getMiddle(Node* head)
    {
        int count =0;
        
        Node *temp2 = head;
        while(temp2!=NULL) //first find total nodes
        {
            count++;
             temp2 = temp2->next;
        } 

        
    // Step 2: Traverse again till middle
    int midIndex = count / 2;  // 0-based index
    temp = head;
    for (int i = 0; i < midIndex; i++) 
    {
        temp = temp->next;
    }

    return temp->data;
}


    //method2 using slow and fast pointer
 ListNode* middleNode(ListNode* head)
     {
       //using fast and slow pointer
       //fast 1 step bdhega ,fast 2 step bdhega
        
        ListNode *fast = head; 
        ListNode *slow = head;
        while(fast && fast ->next )
        {
            
             slow = slow->next;
             fast =  fast->next->next;
        }
        
        return slow;
     } 