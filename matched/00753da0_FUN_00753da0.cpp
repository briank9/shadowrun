// STATUS: MATCH
// DOES: [Network] Stores the exclusive or of the value at offset 0 and the argument at offset 0x14; hands the value on to FUN_00753da0 instead when the flag at offset 4 is set.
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
