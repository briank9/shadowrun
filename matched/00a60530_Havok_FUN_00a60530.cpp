// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Havok] Stores the welding type of a MOPP embedded shape and, unless it is 6, computes the welding info of every child triangle and writes it byte-swapped into the MOPP chunk.
// FILLER: no-code knob: J_(x) is x ? x : x, it stops the value being folded into its use
struct IterObj {
    virtual void vf00();
    virtual void vf04();
    virtual int first();
    virtual int next(int prev);
};

extern "C" unsigned short __cdecl helper_00a71070(int id, void* self);

template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef unsigned char u8; typedef unsigned short u16;
struct BE {
    u8 b[2]; __forceinline BE(u16 v) { *(u16*)this = v; b[0] = (u8)(v >> 8); b[1] = (u8)v; }
    __forceinline operator u16() const { return *(u16*)this; }
};
struct Chunk {
    u8 m0, m_hi, m_lo, m_nh, m_nl; u8 pad5[7]; u8 m_na, m_nb; u8 pad0e[0x12]; u8 m_tris[1];
    __forceinline u16* welding() { return (u16*)&m_tris[(m_nb + 2 * m_na) * 3]; }
};
static __forceinline void setWelding(int idx, Chunk* c, u16 val) { BE* d = J_((BE*)c->welding()); d[idx] = BE(val); }
struct HavokA60530 {
    char pad00[0x10];
    IterObj* m_iter;
    char pad14[0x4];
    unsigned char* m_buf;
    char pad1c[0x48];
    unsigned char m_flag;
    void run(unsigned char flag);
};

// FUNCTION: 00a60530
void HavokA60530::run(unsigned char flag) {
    m_flag = flag;
    if (flag == 6) return;
    IterObj* it = (IterObj*)&m_iter;
    for (int id = it->first(); id != -1; id = it->next(id)) {
        u16 v = helper_00a71070(id, this); int lo = J_(id & 0xff); u8* p = m_buf + ((unsigned int)id >> 8) * 0x200; Chunk* c = (Chunk*)(p + (((unsigned)p[1] << 8) | (unsigned)p[2])); setWelding(lo, c, v); // FILLER: see the header
    }
}
