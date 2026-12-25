// STATUS: MATCH
// DOES: [Network] Writes the sum of the third argument and the first 32-bit value of the second argument to the 32-bit value at offset 0 of the first argument and sets the 32-bit value at offset 4 of the given record to zero.
struct Unl4750Pair { int m0; int m4; };

// FUNCTION: 00663c50
void Unl4750Sub(Unl4750Pair* out, int* b, int c) { out->m0 = *(volatile int*)&c + *b; out->m4 = 0; }
