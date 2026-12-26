// STATUS: MATCH
// DOES: [Image] Sets the bits 4000 in the value at +0x60 of the argument; used by Codec_InitVersioned and 1 more function.
// Obj_SetFlag4000: __stdcall one pointer arg; sets bit 0x4000 in the dword at +0x60.
struct FlagObj {
  char pad_0[0x60];
  unsigned int flags_60;
};

// FUNCTION: 00bad74d
void __stdcall Obj_SetFlag4000(FlagObj* p) {
  p->flags_60 = p->flags_60 | 0x4000;
}
