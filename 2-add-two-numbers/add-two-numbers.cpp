
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        // Create a temporary starting node
        ListNode* dummy = new ListNode(0);
        ListNode* current = dummy;

        // Initially, there is no carry
        int carry = 0;

        // Continue until all digits are processed
        while (l1 != nullptr || l2 != nullptr || carry != 0) {

            int sum = carry;

            // Add digit from first list
            if (l1 != nullptr) {
                sum = sum + l1->val;
                l1 = l1->next;
            }

            // Add digit from second list
            if (l2 != nullptr) {
                sum = sum + l2->val;
                l2 = l2->next;
            }

            // Calculate digit and carry
            int digit = sum % 10;
            carry = sum / 10;

            // Store the digit in a new node
            current->next = new ListNode(digit);

            // Move to the new node
            current = current->next;
        }

        // Return the actual answer
        ListNode* result = dummy->next;
        delete dummy;
        return result;
    }
};
