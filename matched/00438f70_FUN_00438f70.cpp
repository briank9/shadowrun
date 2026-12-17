// STATUS: MATCH
// FLAGS: /O2 /Gy
struct S438 { char pad_0[0x21c]; int* a21c; char pad_220[0xc]; int* a22c; char pad_230[0x50]; unsigned char f280;
  int G1(int i); int G2(int i); };
// FUNCTION: 00438f70
int S438::G1(int i) { if (!f280) return 0; return a21c[i]; }
