// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Returns the material number of a triangle or child shape: the stored one or two byte value times the scale plus the base of the part.
// NAME: hkExtendedMeshShape_getMaterialIndex
// FILLER: no-code knobs: J_(x) is x ? x : x, it stops the value being folded into its use; U(x) is a compiled-away use of x that raises its register priority
#include <intrin.h>
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Bucket {
    unsigned char pad0;
    unsigned char m_type;
    unsigned short pad2;
    unsigned char* m_data;
    int m_stride;
    int m_bias;
    int m_scale;
    char pad14[0x24];
    __forceinline int rd(int off) const { if (m_type == 1) { unsigned v = J_((unsigned)m_data[off]); return m_scale * v + m_bias; } unsigned v = J_((unsigned)*(unsigned short*)(m_data + off)); return m_scale * v + m_bias; }
    __forceinline int dec(int v) const { return m_scale * v + m_bias; }
};
struct Obj {
    char pad[0x30];
    int m_bits;
    Bucket* m_bucketsA;
    char pad38[8];
    char* m_bucketsB;
    int Get(unsigned int key);
};
// FUNCTION: 00a65100
int Obj::Get(unsigned int key) {
    unsigned int idx = (key & 0x7fffffffu) >> (32 - m_bits);
    unsigned int sub = key & (0xffffffffu >> m_bits);
    Bucket* b;
    if ((key & 0x80000000) == 0) b = &m_bucketsA[idx]; else b = (Bucket*)(m_bucketsB + idx * 0x70);
    const unsigned char* d = b->m_data; if (d) { int off = b->m_stride * sub; if (b->m_type == 1) { U(d) unsigned v = J_((unsigned)d[off]); return b->m_scale * v + b->m_bias; } U(d) unsigned v = J_((unsigned)*(unsigned short*)(d + off)); return b->m_scale * v + b->m_bias; } return 0; // FILLER: see the header
}
