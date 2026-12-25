// STATUS: MATCH
// DOES: [Network] Writes the bits 0xfff of the difference between the first 32-bit value of the second argument and the first 32-bit value of the third argument to the 32-bit value at offset 0 of the first argument.
// FUNCTION: 00669cb0
void __cdecl F669cb0(int* out, const int* p, const int* q) {
    *out = (*p - *q) & 0xfff;
}
