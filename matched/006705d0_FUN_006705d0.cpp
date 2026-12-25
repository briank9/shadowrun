// STATUS: MATCH (returns the out pointer)
// DOES: [Network] Returns the bits 0xfff of the difference between the first 32-bit value of the second argument and the third argument through the address in the first argument.
// FUNCTION: 006705d0
unsigned* FUN_006705d0(unsigned* out, unsigned* p, unsigned x) {
  *out = (*p - x) & 0xfff;
  return out;
}
