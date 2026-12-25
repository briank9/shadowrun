// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 4 of the object, copies the global 32-bit value at 0x195aac8 to offset 0 of the object, sets the global 32-bit value at 0x195aac8 to the object and returns the object.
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
