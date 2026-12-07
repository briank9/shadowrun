// STATUS: MATCH
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Obj {
  char pad_0[0x38];
  void* p38;
  int f3c;
  int f40;
};

// FUNCTION: 00914ed0
void __stdcall Obj_FreeMember0x38AndZero(Obj* o) {
  if (o->p38) Mem_FreeOrRelease(o->p38, DAT_011e86d8);
  o->p38 = 0;
  o->f3c = 0;
  o->f40 = 0;
}
