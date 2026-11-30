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
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> values;
        
        // Convert linked list to a vector/array for direct indexing
        while (head != nullptr) {
            values.push_back(head->val);
            head = head->next;
        }

        int n = values.size();
        vector<int> answer(n, 0);
        stack<int> st; // Monotonic stack storing indices

        for (int i = 0; i < n; ++i) {
            // While the stack is not empty and current value is strictly greater
            // than the value corresponding to index at top of stack
            while (!st.empty() && values[i] > values[st.top()]) {
                answer[st.top()] = values[i];
                st.pop();
            }
            st.push(i);
        }

        return answer;
    }
};