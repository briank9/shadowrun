// STATUS: MATCH (unlisted_3905: thiscall 2-index address, 4-byte cells)
struct G { int cell[1]; int* At(int a, int b); };

// FUNCTION: 00504250
int* G::At(int a, int b) { return &cell[a + 4 * b]; }
