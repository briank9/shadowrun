// STATUS: MATCH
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
