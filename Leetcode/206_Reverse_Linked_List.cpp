#include <iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode *cur = head, *prev = nullptr;
        while(cur){
            ListNode *tmp = cur->next;
            cur->next = prev;
            prev = cur;
            cur = tmp;
        }
        return prev;
    }
};

struct ListNode* reverseList2(struct ListNode* head) {
    if(!head) return head;
    struct ListNode *prev = NULL, *cur = head, *nxt = head -> next;

    while(cur){
        cur -> next = prev;
        prev = cur;
        cur = nxt;
        if(cur != NULL) nxt = cur -> next;
    }
    return prev;
}

int main(){
    Solution sol;
    return 0;
}