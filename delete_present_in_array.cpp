#include<bits/stdc++.h>
using namespace std;


ListNode* modifiedList(vector<int>& nums, ListNode* head) 
    {
        unordered_set<int> s(nums.begin(), nums.end());

        ListNode *dummy = new ListNode(-1);
        dummy->next = head;

        ListNode *prev = dummy;
        ListNode *curr = head;

        while(curr)
        {
            if(s.count(curr->val))  // agar set me h toh  remove krna h only mtlb connections tod do karna hai
            {
                prev->next = curr->next;    // curr ko chain se nikal diya
               
                curr = prev->next;
            }
            else
            {
                prev = curr;
                curr = curr->next;
            }
        }

        head = dummy->next;

        return head;
    }