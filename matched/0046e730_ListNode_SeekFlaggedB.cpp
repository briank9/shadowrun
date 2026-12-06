// STATUS: 51.9% same loop-register problem as 00411340: original keeps the cursor in ecx and copies to eax each step
// Cdecl: walks the next pointer (+0) until the node byte at +0x39 is nonzero.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct ListNode39 {
  ListNode39* next;
  char pad_4[0x35];
  char flag_39;
};
// FUNCTION: 0046e730
void ListNode_SeekFlaggedB(ListNode39* node) {
  for (ListNode39* n = node->next; n->flag_39 == 0; n = n->next) {
  }
}
