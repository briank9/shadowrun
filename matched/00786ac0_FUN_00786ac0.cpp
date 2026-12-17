// STATUS: MATCH (returns the pointer + __restrict on it)
struct Pair16 { __int64 a; __int64 b; };
extern const Pair16 g_pair16;
// FUNCTION: 00786ac0
Pair16* __stdcall InitPair16(Pair16* __restrict p) { *p = g_pair16; return p; }
