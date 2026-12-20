class Solution 
{
    public:
        ListNode* reverseList(ListNode* head) 
        {
            if(head == nullptr) return nullptr;
            if(head -> next == nullptr) return  head;

            ListNode *result;
            result = reverseList(head -> next);
            
            head -> next -> next = head;
            head -> next = nullptr;

            return result;//永遠返回串列入口
        }
};