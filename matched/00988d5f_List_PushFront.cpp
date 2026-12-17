// STATUS: MATCH
// FLAGS: /O1 /Gy
// Thiscall taking one int: stores it at +4, links this into the global list head (old head stored at +0); returns this.
struct ListNode {
  ListNode* next_0;
  int value_4;
  ListNode* PushFront(int v);
};

extern ListNode* g_list_head_195aac8;

// FUNCTION: 00988d5f
ListNode* ListNode::PushFront(int v) {
  ListNode* n = this;
  n->value_4 = v;
  n->next_0 = g_list_head_195aac8;
  g_list_head_195aac8 = n;
  return n;
}
