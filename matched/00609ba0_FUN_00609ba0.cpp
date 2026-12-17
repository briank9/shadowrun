// STATUS: MATCH (unlisted_3910: twin of 00504250)
struct G { int cell[1]; int* At(int a, int b); };

// FUNCTION: 00609ba0
int* G::At(int a, int b) { return &cell[a + 4 * b]; }
