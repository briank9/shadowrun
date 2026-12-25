// STATUS: MATCH
// DOES: [Network] Stores a yes/no value at offset 0xa86a when it differs from the present one; clears the two records at offsets 0x2788 and 0x67b8 when it goes off.
struct Sub { int v; void __thiscall Clear(); };
struct Sys {
  char pad_0[0x2788];
  Sub sA;
  char pad_1[0x67b8 - 0x2788 - sizeof(Sub)];
  Sub sB;
  char pad_2[0xa86a - 0x67b8 - sizeof(Sub)];
  unsigned char flag;
  // FUNCTION: 00664060
  void __thiscall SetFlag(unsigned char v);
};
void Sys::SetFlag(unsigned char v) {
  if (v != flag) {
    if (v != 0) {
      flag = v;
      return;
    }
    sA.Clear();
    sB.Clear();
    flag = 0;
  }
}
