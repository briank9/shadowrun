// STATUS: MATCH
// DOES: [AI] Looks up by name the members, the squad and the trigger objects of an AI after loading.
// NAME: gaia::AI::ResolveNames
char __fastcall Str_IsBlankWide(const wchar_t* s);

struct MapHolder {
    unsigned Map_LockedFindHandle(void* p, int one);
};
extern MapHolder* g_map;
inline unsigned Lookup(const unsigned& h) { return g_map->Map_LockedFindHandle((void*)&h, 1); }

struct Entry {
    void** vt;
};

struct Cache { int v; };

struct __declspec(align(8)) CacheIter {
    Cache* c;
    int b;
    CacheIter(Cache* p) : c(p), b(0) { Reclaim(); }
    void Reclaim();        // 0x480c70 Cache_ReclaimStaleNodes
    Entry* Next();         // 0x480de0 Cache_FindNextEntry
    void Release();        // 0x480d20 Pool_ReleaseNodes
};

struct Encounter {
    void** vt;
    char pad_4[0x9c];
    unsigned* hBegin;      // +0xa0
    unsigned* hEnd;        // +0xa4
    char pad_a8[0x10];
    wchar_t name[10];      // +0xb8
    Cache cache;           // +0xcc
    void vf3E();
};

// FUNCTION: 005c9530
void Encounter::vf3E() {
    int n = hBegin == 0 ? 0 : hEnd - hBegin;
    for (int i = 0; i < n; i++) {
        unsigned h = Lookup(hBegin[i]);
        ((void (__thiscall*)(Encounter*, unsigned))vt[79])(this, h);
    }
    if (!Str_IsBlankWide(name)) {
        unsigned h = g_map->Map_LockedFindHandle(name, 1);
        ((void (__thiscall*)(Encounter*, unsigned))vt[104])(this, h);
    }
    CacheIter it(&cache);
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        ((void (__thiscall*)(Entry*))e->vt[57])(e);
    }
}
