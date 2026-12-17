// STATUS: 62.5% (ours loads g_pair16 before the eax=p load; original loads p into eax first, then two movq copies)
struct Pair16 { __int64 a; __int64 b; };
extern const Pair16 g_pair16;
// FUNCTION: 00786ac0
void __stdcall InitPair16(Pair16* p) { *p = g_pair16; }
