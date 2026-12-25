// STATUS: MATCH
// DOES: [Containers] Finds the first entry below a given entry of a sorted tree by following the left links; the end entry is marked by the byte at offset 0x39; used by GuidTextTree_EraseAt.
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
