// STATUS: MATCH (unlisted_6603)
// DOES: [AI] Returns the highest of the lowest five bits that is set in the value at offset 0x20, or zero.
// thiscall: highest of bits 0..4 set in the word at +0x20, returned as 1 << bit (0 if none).
struct S {
  char pad_0[0x20];
  unsigned mask_20;
  int HighestBit();
};

// FUNCTION: 005f7770
int S::HighestBit() {
  for (int i = 4; i >= 0; i--) {
    if (mask_20 & (1u << i)) return 1 << i;
  }
  return 0;
}
