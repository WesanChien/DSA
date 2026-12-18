#include <stdio.h>
#include <ctype.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode *middleNode(struct ListNode *head)
{
    struct ListNode *curr = head, *tail = head;
    int num = 1;

    while(tail -> next != NULL){
        tail = tail -> next;
        num++;
    }

    for(int i = 0; i < num / 2; i++){
        curr = curr -> next;
    }
    return curr;
}