// STATUS: MATCH
// DOES: [AI] Puts all triggers and members of an AI back to their start.
// NAME: gaia::AI::Restart
// gaia::Encounter::vf34: walk the caches at +0xcc and +0x8c, call slot 0xd0 on every entry, clear +0xc9.
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Cache;
struct Entry {
    V16(a) V16(b) V16(c)      // 0x00-0x2f
    V4(d)                     // 0x30-0x33
    virtual void f34();       // 0xd0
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
struct Encounter {
    void* vtbl;
    char pad_4[0x8c - 4];
    char m_b[0xc9 - 0x8c];
    bool field_c9;
    char pad_ca[0xcc - 0xca];
    char m_a[4];
    void vf34();
};

// FUNCTION: 005c9be0
void Encounter::vf34()
{
    {
        __declspec(align(8)) CacheIter it((Cache*)m_a);
        it.Reset();
        for (Entry* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            e->f34();
        }
    }
    {
        __declspec(align(8)) CacheIter it((Cache*)m_b);
        it.Reset();
        for (Entry* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            e->f34();
        }
    }
    field_c9 = false;
}
}
