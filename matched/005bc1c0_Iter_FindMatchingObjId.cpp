// STATUS: MATCH
// DOES: [AI] Tells whether an anti-magic grenade lies in an area.
// NAME: gaia::WorldAI::IsAmGrenadeInArea
// Iter_FindMatchingObjId: walks the cache at this+0x1ac; for each entry resolves its handle (+0x60), asks the
// entry's vfunc 0x124 for an object and looks up its id (+0x24) in a global table; true if it equals id.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(volatile HandleEntry* q, const unsigned& h) {
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Thing { char pad_0[0x24]; char key[1]; };

struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    struct Ent* Next();    // 0x480de0
    void Release();        // 0x480d20
};

struct Ent {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72();
    virtual Thing* GetThing(Obj* o);   // 0x124
    char pad_4[0x5c];
    unsigned handle;   // +0x60
};

struct Table { int Find(void* key, float f, int n); };
extern Table* g_table;

struct Owner {
    char pad_0[0x1ac];
    char cache[1];
    bool FindMatchingObjId(int id);
};

// FUNCTION: 005bc1c0
bool Owner::FindMatchingObjId(int id) {
    __declspec(align(8)) CacheIter it((Cache*)cache);
    it.Reset();
    for (Ent* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        Obj* o = Resolve(&g_HandleTable[e->handle & 0xffff], e->handle);
        Thing* t = e->GetThing(o);
        if (g_table->Find(t->key, 0.0f, 0) == id) return true;
    }
    return false;
}
