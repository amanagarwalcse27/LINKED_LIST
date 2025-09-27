#include<bits/stdc++.h>
using namespace std;

ListNode* oddEvenList(ListNode* head) 
{
        if(head == NULL || head -> next == NULL || head -> next -> next == NULL) return head;

        ListNode *odd = head;
        ListNode *even = head -> next;

        ListNode *temp = head -> next;   // even wala aakhire me honge baad me connection bnane ke liye

        while(odd && odd -> next && even && even -> next)
        {
            ListNode *temp2 = even -> next;  //isse odd or even ko maintain rkhna aasan rhega 
            //temp2 se hm odd se odd index pr or even se even index pr jaa skte aasani se

            odd -> next = even -> next;   //odd ko agle odd se connection bnana h
            even -> next = even -> next -> next;  //even ko even se jodna h 


            odd = temp2;  //odd ko next odd index pe jaane ke liye 
            even = temp2 -> next;  //even ko even index pr rkhne ke liye
        }
 
      odd -> next = temp;

      return head;
}