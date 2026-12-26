// STATUS: MATCH
// DOES: [Physics] Adds 64 to the value at +0x04 of the argument, counts up the value at +0x08 of the argument and adds 3 to the value at +0x0c of the argument.
// NAME: Havok_Value_Advance_00ad3100
// __stdcall, one pointer arg: three in-place adds on the record (+4 by 0x40, +8 by 1, +0xc by 3).
struct Rec {
  int f_0;
  int f_4;
  int f_8;
  int f_c;
};

// FUNCTION: 00ad3100
void __stdcall Havok_FUN_00ad3100(Rec* r) {
  r->f_4 += 0x40;
  r->f_8 += 1;
  r->f_c += 3;
}
