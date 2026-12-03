#include "solution.hpp"

ListNode* Solution::mergeTwoLists(ListNode* list1, ListNode* list2) {
    if (list1 == nullptr || list2 == nullptr) {
        return list1 == nullptr ? list2 : list1;
    }
    ListNode* head = list1->val <= list2->val ? list1 : list2;
    ListNode* curr1 = head == list1 ? list1->next : list1;
    ListNode* curr2 = head == list2 ? list2->next : list2;
    ListNode* curr = head;
    while (curr1 != nullptr && curr2 != nullptr) {
        if (curr1->val <= curr2->val) {
            curr->next = curr1;
            curr1 = curr1->next;
        }
        else {
            curr->next = curr2;
            curr2 = curr2->next;
        }
        curr = curr->next;
    }
    curr->next = curr1 == nullptr ? curr2 : curr1;
    return head;
}
