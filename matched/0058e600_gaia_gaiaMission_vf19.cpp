// STATUS: MATCH
// DOES: [AI] Last part of an AI step: lets the running cut scenes and scripts of a mission finish it.
// NAME: gaia::gaiaMission::FinishStep
// gaia::gaiaMission::vf19: walk the two caches at +0x10 and +0x90 and call slot 0x74 / 0xcc on every entry.
struct Cache;
struct Entry {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void f1c(); virtual void f1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void f32(); virtual void f33();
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
struct gaiaMission {
    void* vtbl;
    char pad_4[0x10 - 4];
    char m_a[0x90 - 0x10];
    char m_b[1];
    void vf19();
};

// FUNCTION: 0058e600
void gaiaMission::vf19()
{
    __declspec(align(8)) CacheIter it((Cache*)m_a);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        e->f1d();
    }
    __declspec(align(8)) CacheIter it2((Cache*)m_b);
    it2.Reset();
    for (Entry* e = it2.Next(); e != 0; e = it2.Next()) {
        it2.Release();
        e->f33();
    }
}
}
