
/*
    -----------------------------------------------------------------------------------
    Approch 1 : Brute Force (Two Pass)  Time Complexity : O(n) + O(len - n)   Space Complexity : O(1)
    Eplanation : 
    1: Calculate the length of the linkedList
    2: front_travel = length - position
    3: delelte the position
    -----------------------------------------------------------------------------------
*/


/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:


    int getLengthOfLinkedList(ListNode* temp){
        int n = 0;
        while(temp != NULL){
            n++;
            temp = temp->next;
        }

        return n;
    }

    ListNode* removeNthFromEnd(ListNode* head, int n) {

        int count = getLengthOfLinkedList(head);
        
        // if position and total count is same then it
        // will be delete the first elements
        if(count == n){
            ListNode* Node = head->next;
            delete head;
            return Node;
        }

        int travel_front = count - n;

        ListNode* temp = head;
        ListNode* prev = NULL;

        while(travel_front--){
            
            prev = temp;
            temp = temp->next;
        }
        
        // If mentioned Delete second last element to delete 
        // so checked next->next is NULL if yes then put prev->next = NULL 
        if(prev->next->next == NULL){
            ListNode* delnode = prev->next;
            prev->next = NULL;
            delete(delnode);

            return head;
        }

        ListNode* delNode = prev->next;
        prev->next = prev->next->next;

        delete(delNode);

        return head;

    }
};



/*
    -----------------------------------------------------------------------------------
    Approch 2 : Optimal (fast and slow)  Time Complexity : O(n)  Space Complexity : O(1)
    Eplanation : 
    
    first = head;
    slow  = head;

    First move first pointer nth time
    Then Both are the move simlutenously till fast->next != NULL
    Then slow on his target of the previous position
    slow->next = slow->next->next; 
    -----------------------------------------------------------------------------------
*/


/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        
        ListNode* fast = head;
        ListNode* slow = head;

        while(n--){
            fast = fast->next;
        }

        if(fast == NULL){
            ListNode* temp = head;
            head = head->next;
            delete temp;
            return head;
        }

        while(fast->next != NULL){
            slow = slow->next;
            fast = fast->next;
        } 

        ListNode* delNode = slow->next;

        slow->next = slow->next->next;

        delete delNode;

        return head;
    }
};