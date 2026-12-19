#include <stdio.h>
#include <ctype.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode* removeElements(struct ListNode* head, int val) {
    struct ListNode dummy;
    dummy.next = head;
    struct ListNode *curr = head, *prev = &dummy;

    while(curr != NULL){
        if(curr -> val != val){ // 此 node 不用刪
            prev = curr;
            curr = curr -> next;  
        }
        else{ // 此 node 要刪
            prev -> next = curr -> next;
            curr = curr -> next;
            }
        }
    return dummy.next;
}