#include <stdio.h>

struct ListNode{
    int value;
    struct ListNode *next;
};

struct ListNode *middleNode(struct ListNode *head)
{
    struct ListNode *tail = head, *curr = head;
    int num = 1;

    if(!head) return 0;

    while(tail -> next != NULL){
        tail = tail -> next;
        num++;
    }

    for(int i = 0; i < num / 2; i++){
        curr = curr -> next;
    }
    return curr;
}

struct ListNode *middleNode(struct ListNode *head) // fast 一次走兩格，slow 一次一格
{
    struct ListNode *slow = head;
    struct ListNode *fast = head;

    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

int main(){
    return 0;
}