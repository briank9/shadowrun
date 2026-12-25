// STATUS: MATCH (batch unlisted_*: cdecl *pp += 36*n)
// DOES: [Core] Adds the second argument times 0x24 to the first 32-bit value of the given record.
struct Big { char d[36]; };

// FUNCTION: 005e8e20
void __cdecl FUN_005e8e20(Big** pp, int n) { *pp += n; }
