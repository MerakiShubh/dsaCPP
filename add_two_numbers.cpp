

 
#include <bits/stdc++.h>
using namespace std;

class Solution {


public:

    struct ListNode {
        int val;
        ListNode *next;
        ListNode() : val(0), next(nullptr) {}
        ListNode(int x) : val(x), next(nullptr) {}
        ListNode(int x, ListNode *next) : val(x), next(next) {}
    };
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        ListNode* head = nullptr;
        ListNode* tail = nullptr;

        int carry = 0;

        while(l1 || l2 || carry){
            
            int sum = carry;

            if(l1){
                sum += l1->val;
                l1 = l1->next;
            }
            if(l2){
                sum += l2->val;
                l2 = l2->next;
            }

            carry = (sum/10);

            ListNode* node = new ListNode(sum%10);

            if(head == nullptr && tail == nullptr){
                head = node;
                tail = node;
            }else{
                tail->next = node;
                tail = node;
            }
        }

    return head;
       
    }
};