// STATUS: MATCH
// STL tree _Min-style walk: follow link +0 while the next node's flag (+0x39) is clear; returns the last unflagged node
struct ListNode39 {
  ListNode39* next;
  char pad_4[0x35];
  char flag_39;
};
// FUNCTION: 0046e730
ListNode39* ListNode_SeekFlaggedB(ListNode39* node) {
  while (!node->next->flag_39)
    node = node->next;
  return node;
}
