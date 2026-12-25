// STATUS: MATCH
// DOES: [Core] Stores a protected number: in a buffer of the LIVE library (function 5021 of xlive.dll) when the flag at offset 4 is set, else at offset 0x14, combined with the key at offset 0 by exclusive or.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void __stdcall Callee753da0(int a, int b, int c);
struct X753 {
  int f0;
  unsigned char b4;
  int pad8;
  int f0c;
  int f10;
  int f14;
  void Set(int a);
};

// FUNCTION: 00753da0
void X753::Set(int a) {
  if (b4 != 0) {
    Callee753da0(f0c, f10, a);
    return;
  }
  f14 = (f0 & ~a) | (~f0 & a);
}
