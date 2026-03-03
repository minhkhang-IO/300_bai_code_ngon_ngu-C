#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

// Hàm tạo nhanh một Node mới
struct ListNode* createNode(int v) {
    struct ListNode* newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
    newNode->val = v;
    newNode->next = NULL;
    return newNode;
}

struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode dummy;
    dummy.next = NULL;
    struct ListNode* curr = &dummy;
    int carry = 0;

    while (l1 != NULL || l2 != NULL || carry != 0) {
        int v1 = (l1 ? l1->val : 0);
        int v2 = (l2 ? l2->val : 0);
        int sum = v1 + v2 + carry;
        carry = sum / 10;

        curr->next = (struct ListNode*)malloc(sizeof(struct ListNode));
        curr = curr->next;
        curr->val = sum % 10;
        curr->next = NULL;

        if (l1) l1 = l1->next;
        if (l2) l2 = l2->next;
    }
    return dummy.next;
}

int main() {
    // Tạo danh sách l1: 2 -> 4 -> 3 (số 342)
    struct ListNode* l1 = createNode(2);
    l1->next = createNode(4);
    l1->next->next = createNode(3);

    // Tạo danh sách l2: 5 -> 6 -> 4 (số 465)
    struct ListNode* l2 = createNode(5);
    l2->next = createNode(6);
    l2->next->next = createNode(4);

    // Gọi hàm và chuẩn bị Debug
    struct ListNode* result = addTwoNumbers(l1, l2);

    return 0;
}