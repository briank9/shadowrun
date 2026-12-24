// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: Havok_FUN_00a61570
// DOES: [Physics] Writes one triangle's 16-bit welding info, byte-swapped, into a MOPP code chunk.
// FILLER: no-code knobs: J_(x) is x ? x : x, it stops the value being folded into its use; U(x) is a compiled-away use of x that raises its register priority
#include <intrin.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef unsigned char u8; typedef unsigned short u16;
struct BE {
    u8 b[2]; __forceinline BE(u16 v) { *(u16*)this = v; b[0] = (u8)(v >> 8); b[1] = (u8)v; }
    __forceinline operator u16() const { return *(u16*)this; }
};
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Chunk {
    u8 m0, m_hi, m_lo, m_nh, m_nl; u8 pad5[7]; u8 m_na, m_nb; u8 pad0e[0x12]; u8 m_tris[1];
    __forceinline u16* welding() { return (u16*)&m_tris[(m_nb + 2 * m_na) * 3]; }
};
// FUNCTION: 00a61570
// SIZE: 54
void Fn_a61570(int idx, Chunk* c, u16 val) {
    BE* d = J_((BE*)c->welding()); // FILLER: see the header
    int i = J_(idx); // FILLER: see the header
    const u16& rv = val;
    BE t(rv);
    U(&rv) // FILLER: see the header
    d[i] = t;
}
