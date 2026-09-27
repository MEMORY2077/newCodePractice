#include "List.h"
#include <vector>
using namespace std;
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n=lists.size();
        ListNode* fakehead=new ListNode(-1);
        ListNode*p=fakehead;
        bool empty=false;
        while(!empty){
            empty=true;
            int now=0x3f3f3f3f;
            int who=-1;
            for(int i=0;i<n;i++){
                if(lists[i]==nullptr)continue;
                empty=false;
                if(lists[i]->val<=now){
                    who=i;
                    now=lists[i]->val;
                }
            }
            p->next=lists[who];
            lists[who]=lists[who]->next;
        }
        return fakehead->next;
    }
};