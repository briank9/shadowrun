// STATUS: MATCH
// DOES: [AI] Prepares an AI step: begins the start behaviours if needed, prepares the behaviours and then all members.
// NAME: gaia::AI::PrepareStep
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct __declspec(align(16)) Frame {
  float m[9];
  Vec3 pos;
};
struct Cache;
struct Entry {
    V16(a) V16(b) V16(c)      // 0x00-0x2f
    virtual void v30();       // 0xc0
    virtual void f31();       // 0xc4
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

namespace Adept {
struct AIInterface {
    V16(a) V16(b) V16(c) V16(d) // 0x00-0x3f
    virtual void v40();
    virtual void v41();
    virtual bool f42();       // 0x108
    virtual bool f43();       // 0x10c
    V4(g0) V4(g1) virtual void v4c(); // 0x44-0x4c
    virtual void f4d();       // 0x134
    virtual void f4e();       // 0x138
    V16(h) V16(i)             // 0x4f-0x6e
    virtual void f6f();       // 0x1bc
    virtual void f70();       // 0x1c0
    void vf31();
};
}

namespace gaia {
struct AI : Adept::AIInterface {
    char pad_4[0x40 - 4];
    int field_40;
    int field_44;
    char pad_48[0x78 - 0x48];
    bool field_78;
    char pad_79[0x7c - 0x79];
    Vec3 field_7c;
    char pad_88[0xac - 0x88];
    bool field_ac;
    bool field_ad;
    char pad_ae[0xcc - 0xae];
    char m_cache[4];
    Frame ComputeAveragePosition();
    void vf31();
};

// FUNCTION: 005c9610
void AI::vf31()
{
    Adept::AIInterface::vf31();
    if (field_ac) f4d();
    else if (field_ad) f4e();
    else if (f42()) {
        f70();
        f6f();
        if (field_78 && (field_44 != 0 || field_40 != 0))
            field_7c = ComputeAveragePosition().pos;
    }
    if (f43()) {
        CacheIter it((Cache*)m_cache);
        it.Reset();
        for (Entry* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            e->f31();
        }
    }
}
}
