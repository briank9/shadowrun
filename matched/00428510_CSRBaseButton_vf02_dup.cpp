// STATUS: MATCH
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
