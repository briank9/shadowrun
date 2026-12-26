// STATUS: MATCH (automatch: twin of 00bad715)
// DOES: [Image] Sets the bits 1000 in the value at +0x60 of the argument.
// NAME: Obj_SetValues_00bad723
// FUN_00bad723: __stdcall one pointer arg; sets bit 0x1000 in the dword at +0x60.
struct FlagObj {
  char pad_0[0x60];
  unsigned int flags_60;
};

// FUNCTION: 00bad723
void __stdcall FUN_00bad723(FlagObj* p) {
  p->flags_60 = p->flags_60 | 0x1000;
}
