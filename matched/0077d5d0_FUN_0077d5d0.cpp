// STATUS: 58.3% m_50/m_54 are a Key sub-object with `Key() : lo(0), hi(0x80000000)`: its dead hi store is kept and its dead lo=0 leaves the shared `xor ecx,ecx` for m_0c (was 33.3%); left: key.lo copy scheduled before the vptr/m_00 stores
// FUNCTION: 0077d5d0
extern void* g_vft;
struct Key { unsigned lo, hi; Key() : lo(0), hi(0x80000000) {} };

struct Big {
    int pad[18];
    Key key;
};
struct Obj {
    float m_00;
    int m_04;
    void* vptr;
    unsigned char m_0c;
    char pad10[0x40];
    Key key;
    Obj(float a, Big b);
};
Obj::Obj(float a, Big b) {
    vptr = &g_vft;
    m_00 = a;
    key = b.key;
    m_0c = 0;
}
