// STATUS: MATCH
// DOES: [Image] Sets the bits 1000 in the value at +0x60 of the argument; used by Codec_InitVersioned and 1 more function.
// Obj_SetFlag0x1000: __stdcall one pointer arg; sets bit 0x1000 in the dword at +0x60.
struct FlagObj {
  char pad_0[0x60];
  unsigned int flags_60;
};

// FUNCTION: 00bad715
void __stdcall Obj_SetFlag0x1000(FlagObj* p) {
  p->flags_60 = p->flags_60 | 0x1000;
}
