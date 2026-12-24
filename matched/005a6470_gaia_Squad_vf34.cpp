// STATUS: MATCH
// DOES: [AI] Puts a squad back to its start: removes its living members and creates them anew.
// NAME: gaia::Squad::Restart
struct Cache;
struct HObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f15();
};
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    HObj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct Inner { char pad[0x10]; unsigned h; };
struct Entry {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual bool f3b();
    char pad_4[0x1d8 - 4];
    Inner* inner;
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
    void vf34();
};
struct Squad : Encounter {
    char pad_0[0x178];
    char m_cache[0x198 - 0x178];
    int f198;
    char pad_19c[0x1a4 - 0x19c];
    int f1a4;
    char pad_1a8[0x2b1 - 0x1a8];
    bool f2b1;
    void vf34();
};

// FUNCTION: 005a6470
void Squad::vf34()
{
    Encounter::vf34();
    __declspec(align(8)) CacheIter it((Cache*)m_cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->f3b()) {
            e->f35();
            unsigned* ph = &e->inner->h;
            HObj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
            if (o) o->f15();
        }
    }
    f198 = 0;
    f1a4 = 0;
    f2b1 = true;
}
}
