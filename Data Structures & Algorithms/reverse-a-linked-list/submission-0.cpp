class Solution 
{
    public:
        ListNode* reverseList(ListNode* head) 
        {
            if(head == nullptr) return nullptr;
            if(head -> next == nullptr) return  head;

            ListNode *result;
            result = reverseList(head -> next);
            ListNode *temp = result;


            while (head -> next != temp && result -> next != nullptr)
            {
                temp  = temp -> next;
            }
            
            
            temp -> next = head;
            head -> next = nullptr;

            return result;
        }
};