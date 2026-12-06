// STATUS: 12.5% same as Bounds_ResetToInvalid: the original keeps this in eax and the constant in ecx, ours the reverse
// Obj_InitNegInfSentinels: sets two 0x80000000 words at +4/+8 and a flag at +0x400c.
struct Obj {
  char pad_0[0x4];
  int lo;
  int hi;
  char pad_c[0x400c - 0xc];
  int flag;
  void InitNegInfSentinels();
};

// FUNCTION: 00670be0
void Obj::InitNegInfSentinels() {
  lo = (int)0x80000000;
  hi = (int)0x80000000;
  flag = 1;
}
