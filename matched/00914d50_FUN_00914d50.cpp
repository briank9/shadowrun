// STATUS: MATCH
// DOES: [Memory] Frees the array at offset 0x38 of the given record and clears its three pointers.
// cdecl twin of Obj_FreeMember0x38AndZero (00914ed0, stdcall): free the +0x38 pointer if set, zero +0x38/+0x3c/+0x40.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Obj {
  char pad_0[0x38];
  void* p38;
  int f3c;
  int f40;
};

// FUNCTION: 00914d50
void Obj_FreeMember0x38AndZeroCdecl(Obj* o) {
  if (o->p38) Mem_FreeOrRelease(o->p38, DAT_011e86d8);
  o->p38 = 0;
  o->f3c = 0;
  o->f40 = 0;
}
