// STATUS: MATCH
// DOES: [Core] Finds the description of a value by its number in a class or in the classes it is derived from.
// NAME: EntityClassData_FindValue
struct Sub {
  int x;
  int FindByIdBits(unsigned int id);
};

struct ListNode {
  char pad_0[0x14];
  ListNode* next_14;
  char pad_18[0x48 - 0x18];
  Sub sub_48;
  int FindFirstMatch(unsigned int id);
};

extern ListNode* DAT_01279618;

// FUNCTION: 0052f030
int ListNode::FindFirstMatch(unsigned int id) {
  ListNode* n = this;
  if (DAT_01279618->next_14 != n) {
    do {
      int r = n->sub_48.FindByIdBits(id);
      if (r != 0) {
        return r;
      }
      n = n->next_14;
    } while (DAT_01279618->next_14 != n);
  }
  return 0;
}
