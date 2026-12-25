// STATUS: MATCH
// DOES: [Network] Rounds the place at offset 0x14 up to a multiple of 8.
// S66_Align8: rounds field +0x14 up to a multiple of 8.
struct S66 {
  char pad_0[0x14];
  int f14;
  void Align8();
};

// FUNCTION: 0066b190
void S66::Align8() {
  f14 = (f14 + 7) & -8;
}
