// STATUS: MATCH (returns the out pointer)
// FUNCTION: 006705d0
unsigned* FUN_006705d0(unsigned* out, unsigned* p, unsigned x) {
  *out = (*p - x) & 0xfff;
  return out;
}
