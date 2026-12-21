// STATUS: MATCH
struct Unl4750Pair { int m0; int m4; };

// FUNCTION: 00663c50
void Unl4750Sub(Unl4750Pair* out, int* b, int c) { out->m0 = *(volatile int*)&c + *b; out->m4 = 0; }
