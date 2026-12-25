// STATUS: MATCH
// DOES: [Network] Writes the bits 0x1f of the difference between the first 32-bit value of the second argument and the first 32-bit value of the third argument to the 32-bit value at offset 0 of the first argument.
// FUNCTION: 00952120
void __cdecl Diff5_00952120(int* out, int* a, int* b) {
  *out = (*a - *b) & 0x1f;
}
