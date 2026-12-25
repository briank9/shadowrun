// STATUS: MATCH (returns the pointer + __restrict on it)
// DOES: [Core] Copies the global 8-byte value at 0xf621b4 to offset 0 of the result object and copies the global 8-byte value at 0xf621bc to offset 8 of the result object and returns it.
struct Pair16 { __int64 a; __int64 b; };
extern const Pair16 g_pair16;
// FUNCTION: 00786ac0
Pair16* __stdcall InitPair16(Pair16* __restrict p) { *p = g_pair16; return p; }
