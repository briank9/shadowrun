// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Files] Saves the physics bodies of a skeleton.
// NAME: Havok::SkeletonGlue::Save
// FILLER: no-code knobs: J_() (x ? x : x) on the id argument and __restrict on the returned pair, for register choice and load order.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void readWrite(void* data, int size); // +0x1c
};
struct Header { char pad[0xc]; int mode; };
struct Pair { int a, b;  };
Pair& __cdecl FindPair(int id);   // 0x0062dfb0
struct Elem { char pad[0x10]; int id; Pair& Look() { return FindPair(id); } char pad2[0x18]; unsigned int flags : 5; };   // flags +0x2c
struct SkeletonGlueBase { void vf02(Stream* s, Header* h); };   // 0x00618a50
struct SkeletonGlue : SkeletonGlueBase {
    char pad[0x24]; int m_count; int pad28; Elem** m_elems; int pad30; int* m_vals;   // 0x24, 0x2c, 0x34
    void vf02(Stream* s, Header* h);
};
// FUNCTION: 006128a0
void SkeletonGlue::vf02(Stream* s, Header* h) {
    SkeletonGlueBase::vf02(s, h);
    if (h->mode > 0) return;
    int count = m_count;
    s->readWrite(&count, 4);
    if (count <= 0) return;
    int f = m_elems[0]->flags;
    s->readWrite(&f, 4);
    for (int i = 0; i < count; ++i) {
        s->readWrite(&m_vals[i], 4);
        Pair p; { const Pair* __restrict q = &FindPair(J_(m_elems[i]->id)); p.a = q->a; p.b = q->b; } // FILLER: see the header
        s->readWrite(&p, 8);
    }
}
