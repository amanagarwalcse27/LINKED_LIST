//agr reverse of linked list de rkha h only toh means reverse of it's node data 
//solved it using vector 
Node* reverseList(Node* head)
    {
      vector<int> ans;
      Node *temp = head;
      while(temp != NULL)
      {
        ans.push_back(temp->val);
         temp = temp->next;   
      }

      int i = ans.size() - 1;
      temp = head;
      while(temp!=NULL)
      {
        temp->val = ans[i];
        i--;
        temp = temp->next;
      }

      return head;

 // reverse the linked list with nodes completely reverse    

 Node* reverseList2(Node* head) 
 {
        Node* curr =head ,*prev =NULL , *Fut =NULL; //use three pointers previous ,current ,future,previous and future starts from null
        //as in linlked list no back traversal so future holds address of next node
        while(curr)
        {
            Fut =curr->next;
            curr->next =prev;
            prev =curr;
            curr =Fut;
        }
        head =prev;
        return head;
    }