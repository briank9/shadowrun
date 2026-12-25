// STATUS: MATCH
// DOES: [Shared] Copies the 32-bit value at offset 8 of the object to offset 0 of the given record, sets the 32-bit value at offset 0 of the second argument to 1 and returns zero.
struct CSRBaseButton {
  char pad_0[0x8];
  unsigned field_08;
  int vf02_dup(unsigned* a, int* b);
};

// FUNCTION: 00428510
int CSRBaseButton::vf02_dup(unsigned* a, int* b) {
  *a = field_08;
  *b = 1;
  return 0;
}
