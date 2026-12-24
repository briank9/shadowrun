// STATUS: MATCH
// DOES: [AI] Per-frame update of an AI: runs its behaviours and then all its members.
// NAME: gaia::AI::Update
// gaia::AI::vf32: optional slot 0xd0, then if slot 0x108: clear +0x38, sub-object slot 0x24, slot 0x1b4;
// if slot 0x10c: walk the cache at +0xcc and call slot 0xc8 on every entry. Returns true.
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Cache;
struct Entry {
    V16(a) V16(b) V16(c)      // 0x00-0x2f
    virtual void v30(); virtual void v31();
    virtual void f32();       // 0xc8
};
struct Sub {
    V4(a) V4(b)
    virtual void v8();
    virtual void f9();        // 0x24
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

namespace gaia {
struct AI {
    V16(a) V16(b) V16(c)      // 0x00-0x2f
    V4(d0)                    // 0x30-0x33
    virtual void f34();       // 0xd0
    V4(e0) V4(e1) V4(e2)      // 0x35-0x40
    virtual void v41();
    virtual bool f42();       // 0x108
    virtual bool f43();       // 0x10c
    V16(g) V16(h)             // 0x44-0x63
    V4(i0) V4(i1)             // 0x64-0x6b
    virtual void v6c();
    virtual void f6d();       // 0x1b4

    char pad_4[0x38 - 4];
    bool field_38;
    char pad_39[0x88 - 0x39];
    Sub* field_88;
    char pad_8c[0xc9 - 0x8c];
    bool field_c9;
    char pad_ca[0xcc - 0xca];
    char m_cache[4];
    bool vf32();
};

// FUNCTION: 005c9710
bool AI::vf32()
{
    if (field_c9) f34();
    if (f42()) {
        field_38 = false;
        field_88->f9();
        f6d();
    }
    if (f43()) {
        __declspec(align(8)) CacheIter it((Cache*)m_cache);
        it.Reset();
        for (Entry* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            e->f32();
        }
    }
    return true;
}
}
