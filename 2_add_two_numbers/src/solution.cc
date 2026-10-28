#include "solution.hpp"

ListNode* Solution::addTwoNumbers(ListNode* l1, ListNode* l2) {
    ListNode* output = new ListNode{};
    ListNode* current;
    current = output;
    ListNode* n1 = l1;
    ListNode* n2 = l2;
    int add_to_next = 0;
    while (n1 != nullptr || n2 != nullptr) {
        int sum = add_to_next;
        if (n1 != nullptr && n2 != nullptr) {
            sum = sum + n1->val + n2->val;
            n1 = n1->next;
            n2 = n2->next;
        }
        else if (n2 == nullptr) {
            sum = sum + n1->val;
            n1 = n1->next;
        }
        else {
            sum = sum + n2->val;
            n2 = n2->next;
        }
        current->val = sum % 10;
        add_to_next = sum / 10;
        if (n1 != nullptr || n2 != nullptr) {
            ListNode* next_node = new ListNode{};
            current->next = next_node;
            current = next_node;
        }
    }
    if (add_to_next != 0) {
        ListNode* next_node = new ListNode{};
        current->next = next_node;
        current = next_node;
        current->val = add_to_next;
    }
    return output;
}