// STATUS: MATCH
// DOES: [Objects] Makes the name of an object that a character has created: his own name, the kind of object and the next free number.
// NAME: ObjectName_MakeUnique
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;

struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    __forceinline ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};

void FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);   // 0x412400

struct Obj;
struct NameTable { WS FindMatchingIndexed(Obj* o); };   // 0x5a4d40
struct Registry { NameTable* LookupByLow16Key(); };     // 0x586010
struct Tree { bool IsAncestorOf(void* t); };            // 0x488ca0
extern void* g_rootTree;

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual WS* GetName();                       // +0x20
    virtual void v09(); virtual void v0a(); virtual void v0b();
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
    virtual bool IsNetworked();                  // +0xe0
    virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
    virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66();
    virtual Registry* GetRegistry();             // +0x19c
    int pad_4;
    Tree* tree;                                  // +0x8
};

struct Game { char pad[0x14c]; int nameCounter; };
extern Game* g_game;

__forceinline void Fmt(WS* out, const wchar_t* fmt, const WS& a, const WS& b) {
    FormatWideStringAlloc(out, fmt, a.s, b.s, g_game->nameCounter++);
}

// FUNCTION: 005c7e50
void Format_PlayerNameUnique(WS* out, const WS& prefix, Obj* o) {
    if (o->tree->IsAncestorOf(g_rootTree) && o->IsNetworked()) {
        NameTable* t = o->GetRegistry()->LookupByLow16Key();
        if (t) {
            Fmt(out, L"%s:%s%d", t->FindMatchingIndexed(o), prefix);
            return;
        }
        int n = g_game->nameCounter++;
        const wchar_t* p = prefix.s;
        FormatWideStringAlloc(out, L"%s:%s%d", o->GetName()->s, p, n);
        return;
    }
    FormatWideStringAlloc(out, L"player:%s%d", prefix.s, g_game->nameCounter++);
}
