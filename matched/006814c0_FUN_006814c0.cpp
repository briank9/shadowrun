// STATUS: MATCH
// DOES: [Containers] Returns whether the first of two 32-bit values is less than the second (unsigned comparison of the values behind two addresses).
// FUNCTION: 006814c0
int __cdecl FUN_006814c0(const unsigned* a, const unsigned* b) { return *a < *b; }
