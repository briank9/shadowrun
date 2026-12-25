// STATUS: MATCH
// DOES: [Containers] Finds the first entry below a given entry of a sorted tree by following the left links; the end entry is marked by the byte at offset 0x149; used by Tree_EraseNode.
struct FlagNode {
  FlagNode* next;
  char pad_4[0x149 - 4];
  unsigned char flag149;
};

// FUNCTION: 0067abc0 ?List_FindNextFlaggedNodeC@@YAPAUFlagNode@@PAU1@@Z
FlagNode* List_FindNextFlaggedNodeC(FlagNode* p) {
  while (p->next->flag149 == 0) {
    p = p->next;
  }
  return p;
}
