// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Reads a number value of a match from a LIVE search result and gives it out as a pair of value and mark "not set".
// NAME: SearchResult_GetNumberPair_00951b30
struct Pair2u { unsigned x, y; };
struct O { bool C(unsigned a, unsigned b, unsigned* c); bool F(unsigned a1, unsigned a2, Pair2u* out); };
// FUNCTION: 00951b30
bool O::F(unsigned a1, unsigned a2, Pair2u* out) { bool r = C(a1, a2, &a2); if (r) { if (a2 == 0x80000000) { out->x = 0; out->y = a2; } else { out->x = a2; out->y = 0; } } return r; }
