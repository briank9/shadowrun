// STATUS: MATCH
// DOES: [Math] Returns the sum of two 32-bit numbers as a 64-bit number.
// FUNCTION: 00642c90
void __cdecl FUN_00642c90(unsigned __int64* out, const unsigned* a, const unsigned* b) {
    unsigned r = *a + *b;
    *out = r;
}
