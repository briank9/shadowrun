// STATUS: MATCH
// DOES: [Containers] Returns whether the first of two 32-bit values is less than the second (unsigned comparison of the values behind two addresses).
// FUNCTION: 00670b10
int __cdecl FUN_00670b10(const unsigned* a, const unsigned* b) { return *a < *b; }
