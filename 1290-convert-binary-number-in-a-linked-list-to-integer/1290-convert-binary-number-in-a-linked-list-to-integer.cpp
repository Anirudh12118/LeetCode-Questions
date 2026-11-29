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
    vector<int>values;
    int getDecimalValue(ListNode* head) {
        ListNode*temp=head;
        while(temp!=NULL){
            values.push_back(temp->val);
            temp=temp->next;
        }
        //Vector Work
        int sum=0;
        int pw=0;
        for(int i=values.size()-1;i>=0;i--){
            sum+=pow(2,pw)*values[i];
            pw++;
        }
        return sum;
    }
};