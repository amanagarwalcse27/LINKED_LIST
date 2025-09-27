//hme middle node delete krna h linked list ka agr do middle h toh second wala delete krna h


//method1 using count total nodes and then delete the middle in second pass
Node* delete_middle(Node *head)
{
    if(head == NULL || head -> next == NULL) return NULL;

  Node *temp = head;
  int count = 0;

  while(temp)
  {
    count++;
    temp = temp -> next;
  }

  //find middle index
   int mid = count/2;
   Node *prev = NULL;

   for(int i = 0; i < mid;i++)
   {
     prev = temp;
     temp = temp -> next;
   }

   //now delete the middle
   prev -> next = temp -> next;
   delete temp;

   return head;

}

//method2 using fast and slow
Node* delete_middle(Node *head)
{
   if(head == NULL || head -> next == NULL) return NULL;  //agr ek hi node h ya 0 node h list me direct delete

   Node* slow = head;
   Node* fast = head;
   Node* prev = NULL;  //yh point krega middle ke pichle ko

   while(fast && fast -> next)
   {
      prev = slow;
      slow =  slow -> next;
      fast = fast -> next -> next;  // 2 kadam move krega
   }

   //now slow is pointing to Middle Node
   prev -> next = slow -> next;
   delete slow;

   return head;
}


