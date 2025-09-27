#include<bits/stdc++.h>
using namespace std;


//method1 
//length of loop using unordered map
// map me address or index store krenge
int countNodesInLoop(Node* head) 
{
    unordered_map<Node*, int> mp;  // node address -> index
    Node* temp = head;
    int index = 0;

    while (temp) 
    {
        // Agar node already visited hai, toh loop detect ho gaya
        if (mp.find(temp) != mp.end()) 
        {
            return index - mp[temp];  // current index - stored index = loop length
        }

        mp[temp] = index;  // store node with index
        index++;
        temp = temp->next;
    }

    return 0; // no loop
}

//method2 
int countNodesInLoop(Node* head) 
{
    Node *slow = head, *fast = head;

    while (fast && fast->next) 
    {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) // cycle detected
        { 
            // Count length
            int count = 1;
            Node* temp = slow->next;  //traverse in loop only

            while (temp != slow)
            {
                count++;
                temp = temp->next;
            }
            
            return count;
        }
    }

    return 0; // no loop
}
