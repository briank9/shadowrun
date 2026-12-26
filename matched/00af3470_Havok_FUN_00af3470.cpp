// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Corrects the stored corner numbers of a contact pair when one shape was replaced.
// NAME: hkGskManifold_SwapFix_00af3470
struct PairState { unsigned short w[4]; unsigned char b8; unsigned char b9; };
__forceinline void Flip(unsigned short* p) { *p = (unsigned short)((1 - ((*p >> 7) & 1)) << 4); }
// FUNCTION: 00af3470
static __declspec(noinline) void FixPair(PairState* a, int* d) {
    if (d[0]) {
        Flip(&a->w[0]);
        if (a->b8 > 1) {
            a->w[0] = 0x10; a->w[1] = 0;
            if (a->b8 == 3) { unsigned short t = a->w[3]; a->b8 = 2; a->w[2] = t; }
        }
    }
    if (d[1]) {
        Flip(&a->w[a->b8]);
        if (a->b9 > 1) {
            a->w[a->b8] = 0x10; a->w[a->b8 + 1] = 0;
            if (a->b9 == 3) a->b9 = 2;
        }
    }
}
int g_n;
void CallFix(PairState* a, int* d) { FixPair(a, d); g_n++; FixPair(a, d); }
