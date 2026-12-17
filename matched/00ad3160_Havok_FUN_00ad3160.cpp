// STATUS: MATCH
// __stdcall, one pointer arg: three in-place adds on the record (+4 by 0x50, +8 by 1, +0xc by 3).
struct Rec {
  int f_0;
  int f_4;
  int f_8;
  int f_c;
};

// FUNCTION: 00ad3160
void __stdcall Havok_FUN_00ad3160(Rec* r) {
  r->f_4 += 0x50;
  r->f_8 += 1;
  r->f_c += 3;
}
