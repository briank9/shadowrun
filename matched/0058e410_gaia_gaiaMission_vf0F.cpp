// STATUS: 27.4% only diff: original caches 0 in edi for the whole function (cmp x,edi / push edi / [it.pos]=edi); ours uses test/imm 0 + loop padding. Removing the r->InsertUnique call gives the edi zero, so likely LTCG callee-register info
// gaia::gaiaMission::vf0F: resolve every handle in the vector at +0xd0 and refresh it, then walk the global
// cache (g_world+0x17c), resolve each entry's owner handle and register the entry with the matching record.
struct Target {
    void FillArrayWithSelf();          // 0x59d610
};
struct Record {
    void InsertUnique(void* item);     // 0x59df10
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* ResolvePre(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Target* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

__forceinline Target* ResolveMid(volatile HandleEntry* q, const unsigned& h) {
    Target* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Vec3 { float x, y, z; };
struct Thing { char pad_0[0x24]; Vec3 pos; };

struct Entry {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48();
    virtual Thing* GetThing(Target* owner);   // 0x124
    char pad_4[0x60 - 4];
    unsigned owner;            // 0x60
    char pad_64[0x80 - 0x64];
    char item[1];              // 0x80
};

struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

struct World { char pad_0[0x17c]; char cache[1]; };
extern World* g_world;

struct HVec {
    unsigned* first;
    unsigned* last;
    __forceinline unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
    __forceinline unsigned& operator[](unsigned i) { return first[i]; }
};

namespace Adept {
struct Mission {
    void* vtbl;
    void vf0F();           // 0x51cc40
};
}

namespace gaia {
struct gaiaMission : Adept::Mission {
    char pad_4[0xd0 - 4];
    int alloc_d0;
    HVec handles;          // 0xd4
    Record* FindRecord(const Vec3& p, float r, int type);   // 0x58ceb0
    void vf0F();
};

// FUNCTION: 0058e410
void gaiaMission::vf0F()
{
    for (unsigned i = 0; i < handles.size(); ++i) {
        const unsigned& h = handles[i];
        Target* t = ResolvePre(&g_HandleTable[h & 0xffff], h);
        if (t)
            t->FillArrayWithSelf();
    }
    __declspec(align(8)) CacheIter it((Cache*)g_world->cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        Target* owner = ResolveMid(&g_HandleTable[e->owner & 0xffff], e->owner);
        Thing* t = e->GetThing(owner);
        Record* r = FindRecord(t->pos, 0.0f, 0);
        if (r)
            r->InsertUnique(e->item);
    }
    Adept::Mission::vf0F();
}
}
