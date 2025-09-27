
//method2 using fast and slow
ListNode *detect_start_cycle(ListNode *head)
  {
    ListNode* slow = head;
    ListNode* fast = head;

        while (fast && fast->next) 
        {
            slow = slow->next; 
            fast = fast->next->next;

            if (slow == fast)  //cycle detect
            {
                ListNode *temp = head;

                while(temp != slow)
                {
                    temp = temp -> next;
                    slow = slow -> next;
                }

                return slow;   //slow or temp dono ab ek hi index pe aa jayenge
            }

        }
        
        return nullptr;
    }      

//method1 using unordered set

ListNode *detect_start_cycle(ListNode *head)
  {
        //method2 using set  SC = O(n)
        //set me us node ko find krenge daalne se phle 
        //agr set me woh node mila toh yaani loop ki starting point hoa

        unordered_set<ListNode*> s;  //it stores visited nodes

        while(head)
        {
            if(s.find(head) != s.end())
            {
                return head;
            }
            
            s.insert(head);
            head = head -> next;
        }  

        return NULL;  

  }

