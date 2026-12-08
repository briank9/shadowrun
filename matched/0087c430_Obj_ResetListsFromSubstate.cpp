// STATUS: 63.2% call sequence right up to the second clear; the final call reloads the param from the stack into ecx and the source pointer into eax (ours uses esi)
struct ListC {
  void ClearAndFreeSentinel();
  char pad_0[4];
  unsigned* f4;
  void CopyRangeInsert(unsigned a, unsigned b, unsigned* c, ListC* d);
};
struct ObjC {
  char pad_0[0xe8];
  unsigned* field_e8;
  void ResetListsFromSubstate(ListC* p);
};
// FUNCTION: 0x0087c430
void ObjC::ResetListsFromSubstate(ListC* p) {
  p->ClearAndFreeSentinel();
  unsigned* puVar1 = field_e8;
  unsigned uVar2 = *puVar1;
  p->ClearAndFreeSentinel();
  p->CopyRangeInsert(*p->f4, uVar2, puVar1, p);
}
