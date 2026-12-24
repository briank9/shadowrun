// STATUS: MATCH
// DOES: [AI] First part of an AI step: loads triggers, cut scenes and encounters once and prepares the cut scenes and scripts.
// NAME: gaia::gaiaMission::PrepareStep
struct Cache;
struct Element {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a();
    virtual void v1b();   // 0x6c
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30();
    virtual void v31();   // 0xc4
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Element* Next();       // 0x480de0
    void Release();        // 0x480d20
};

namespace gaia {
struct gaiaMission {
    void* vptr;
    char pad_4[0xc];
    char m_list10[0x80];
    char m_list90[0x174 - 0x90];
    bool m_init;
    void Init1();   // 0x58eab0
    void Init2();   // 0x51cab0
    void Init3();   // 0x58e2a0
    void vf17();
};

// FUNCTION: 0058ec90
void gaiaMission::vf17()
{
    if (!m_init) {
        Init1();
        Init2();
        Init3();
        m_init = true;
    }
    __declspec(align(8)) CacheIter it((Cache*)m_list10);
    it.Reset();
    for (Element* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        e->v1b();
    }
    __declspec(align(8)) CacheIter it2((Cache*)m_list90);
    it2.Reset();
    for (Element* e = it2.Next(); e != 0; e = it2.Next()) {
        it2.Release();
        e->v31();
    }
}
}
