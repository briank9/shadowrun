// STATUS: 91.2% final call: the 4th arg is a volatile reload of the stack param, but it lands in eax (original: ecx), so the f4 chain uses ecx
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
  p->CopyRangeInsert(*p->f4, uVar2, puVar1, *(ListC* volatile*)&p);
}
