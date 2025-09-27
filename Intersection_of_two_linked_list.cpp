#include<bits/stdc++.h>
using namespace std;

ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) 
    {
        //method using set sc = O(n) TC = O(n)
        /*
        unordered_set<ListNode *> s;
        while( headA)  //phle waali list ke saare nodes set me daal denge
        {
            s.insert(headA);
            headA =  headA -> next; 
        }

//then traverse second list searching for that node if it is present or not
        while(headB)   
        {
            if(s.find(headB) != s.end())   //set me mil gya
            {
                return headB;
            }
            headB = headB -> next;
        }

        return NULL;
        */

      //method2 using without set two loops
       //first find size of two linked lists then in longer one starts from difference one
       //uske liye longer one ko difference ke barabar aage bdhalo
       int lengthA = 0;
       int lengthB = 0;
       ListNode* tempA = headA;
       ListNode* tempB = headB;
       while(tempA)
       {
        lengthA++;
        tempA = tempA -> next;
       }

       while(tempB)
       {
        lengthB++;
        tempB = tempB -> next;
       }

       int diff = abs(lengthB - lengthA);
       if(lengthA > lengthB)
       {
          while(diff)
          {
            headA = headA -> next;
            diff--;
          }
       }
       else 
       {
          while(diff)
          {
            headB = headB -> next;
            diff--;
          }
       }

//extra nodes the unko hta diya ab dono same length ho gyi ab traverse startkro
       while(headA  && headB)
       {
        if(headA == headB) return headA;

        headA = headA -> next;
        headB = headB -> next;

       }
      return NULL;
    }