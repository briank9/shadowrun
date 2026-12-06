// STATUS: MATCH
// FUN_00bad09d: __stdcall one pointer arg; sets bit 0x400 in the dword at +0x60.
struct FlagObj {
  char pad_0[0x60];
  unsigned int flags_60;
};

// FUNCTION: 00bad09d
void __stdcall FUN_00bad09d(FlagObj* p) {
  p->flags_60 = p->flags_60 | 0x400;
}
