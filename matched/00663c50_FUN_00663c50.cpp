// STATUS: 70.8% operand order: original loads c into ecx and the pointer b into edx, ours loads *b first
struct Unl4750Pair2 { int m0; int m4; };

// FUNCTION: 00663c50
void Unl4750Add(Unl4750Pair2* out, int* b, int c) { out->m0 = c + *b; out->m4 = 0; }
