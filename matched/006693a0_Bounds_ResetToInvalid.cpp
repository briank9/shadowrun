// STATUS: 12.5% the three stores match; the original keeps this in eax and the constant in ecx, ours does the reverse (tried local pointer, int temp, store order)
// Bounds_ResetToInvalid: sets two 0x80000000 words at +4/+8 and a flag at +0x4018.
struct Bounds {
  char pad_0[0x4];
  int lo;
  int hi;
  char pad_c[0x4018 - 0xc];
  int flag;
  void ResetToInvalid();
};

// FUNCTION: 006693a0
void Bounds::ResetToInvalid() {
  lo = (int)0x80000000;
  hi = (int)0x80000000;
  flag = 1;
}
