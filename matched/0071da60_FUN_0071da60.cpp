// STATUS: MATCH
// DOES: [Loading] Returns the difference between the bits 0xf8000000 of the first 32-bit value of the first argument and the bits 0xf8000000 of the first 32-bit value of the second argument.
// FUNCTION: 0071da60
unsigned __cdecl FUN_0071da60(const unsigned* a, const unsigned* b) {
    return (*a & 0xf8000000u) - (*b & 0xf8000000u);
}
