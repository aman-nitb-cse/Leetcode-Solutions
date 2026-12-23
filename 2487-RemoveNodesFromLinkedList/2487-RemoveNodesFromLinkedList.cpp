// Last updated: 12/23/2026, 8:25:19 AM
class Solution {
public:
    int maxi = INT_MIN;
    ListNode* removeNodes(ListNode* root) {
        if(!root) return nullptr;
        ListNode* next = removeNodes(root->next);
        if(root->val < maxi) return next;
        maxi = root->val;
        root->next = next;
        return root;
    }
};