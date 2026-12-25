// STATUS: MATCH
// DOES: [Network] Writes the difference between the second argument and the first 32-bit value of the third argument to the 32-bit value at offset 0 of the first argument and sets the 32-bit value at offset 4 of the given record to zero.
struct Unl4750Pair { int m0; int m4; };

// FUNCTION: 0065a1b0
void Unl4750Sub(Unl4750Pair* out, int a, int* b) { out->m0 = a - *b; out->m4 = 0; }
