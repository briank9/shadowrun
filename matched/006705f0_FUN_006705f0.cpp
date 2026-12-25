// STATUS: MATCH
// DOES: [Network] Writes the bits 0xfff of the sum of the first 32-bit value of the second argument and the first 32-bit value of the third argument to the 32-bit value at offset 0 of the first argument.
// cdecl: *out = (*p + *q) & 0xfff
// FUNCTION: 006705f0
void FUN_006705f0(unsigned int* out, unsigned int* p, unsigned int* q) {
    *out = (*p + *q) & 0xfff;
}
