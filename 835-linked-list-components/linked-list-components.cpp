class Solution {
public:
    int numComponents(ListNode* head, vector<int>& nums) {
        ListNode*left = new ListNode();
        unordered_set<int> s;
        for(int i : nums)
        {s.insert(i);}
        int count = 0;
        while(head != NULL)
        {
            if(s.count(head->val)>0)
            {
                if(left->next != head)
                {count++;}
                left = head;}
            head = head->next;}
        return count;
    }
};