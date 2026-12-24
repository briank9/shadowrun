// STATUS: MATCH
// DOES: [Game logic] Brings the notes about all watched objects up to date.
// NAME: gaia::Condition_OnScreen::UpdateEntries
// Class_RefreshEntryList: reserves the entry vector (+0xb8) for the cache's count, clears the "seen" byte
// (+0x41) of every entry, then walks the cache and re-adds each element (vcall 0x1cc gives its key), and
// finally frees the entries that were not flagged again.
struct Entry { char pad_0[0x41]; char seen; };
struct Elem {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
    virtual void v70(); virtual void v71(); virtual void v72();
    virtual int GetKey();   // 0x1cc
};
struct Cache {
    int Count();           // 0x4808c0
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Elem* Next();          // 0x480de0
    void Release();        // 0x480d20
};
struct EntryVec {
    int alloc;
    Entry** first;
    Entry** last;
    void Reserve(int n);   // 0x5b0200
};
struct Owner {
    char pad_0[0xb8];
    EntryVec entries;      // 0xb8
    void Add(int key, Elem* e);   // 0x5b04c0
    void FreeUnflagged();         // 0x5afca0
    void Refresh(Cache* c);
};

// FUNCTION: 005b06d0
void Owner::Refresh(Cache* c)
{
    entries.Reserve(c->Count());
    for (Entry** p = entries.first; p != entries.last; ++p)
        (*p)->seen = 0;
    __declspec(align(8)) CacheIter it(c);
    it.Reset();
    for (Elem* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        int k = e->GetKey();
        Add(k, e);
    }
    FreeUnflagged();
}
