// STATUS: MATCH
// FILLER: KEEP_USE(x) is a no-code knob (both arms are the same compiler barrier): it keeps k in its register.
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets bits for a pair of features in a mask unless they are set.
// NAME: hkBoxBoxManifold_SetBit_00afc840
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
#define SH(x) (1 << (x))
// FUNCTION: 00afc840
static __declspec(noinline) void SetBit(int i, int* w) {
    int k = i & 0xf; unsigned r = i >> 4;
    int a = ~(r >> 3) & 1; int b = ~(r >> 2) & 1; int c = ~(r >> 1) & 1;
    int n; if (k == 0) n = 2 * (b + 2 * c); else if (k == 1) n = 2 * (a + 2 * c + 4); else n = 2 * (a + 2 * b + 8);
    int bit = SH(n); KEEP_USE(k) if (!(*w & (bit * 2))) { *w += bit; KEEP_USE(k) } // FILLER: see the header
}
void Use(int* p, int* w) { for (int j = 0; j < 9; ++j) SetBit(p[j], w); SetBit(p[20], w + 1); }
