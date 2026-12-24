// STATUS: MATCH
// DOES: [Bots] Gives bots that have the same name as a joining player a new name.
// NAME: GameType_RenameBotsWithName
#include <string.h>
#pragma intrinsic(wcscmp)

struct WS {
    wchar_t* s;
};
inline bool operator!=(const WS& a, const WS& b)
{
    const wchar_t* p = a.s;
    const wchar_t* q = b.s;
    if (p == 0) {
        if (q == 0) return false;
        return true;
    }
    if (q == 0) return true;
    return wcscmp(p, q) != 0;
}

struct Ent {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual bool IsSkipped();   // +0x80
    char pad[0x224 - 4];
    WS name;                    // +0x224
    void Apply();               // 0x8fbcc0
};

struct EntList {
    unsigned Count();           // 0x4808c0
    Ent* Get(unsigned i);       // 0x480a20
};
struct Group {
    char pad[0x1c];
    EntList list;
};

struct Src {
    char pad[0x224];
    WS name;
};

struct Scanner {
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
    virtual int GroupCount();   // +0xd0
    Group* GetGroup(int i);     // 0x4e70e0
    void ScanNameMatch(Src* src);
};

// FUNCTION: 00755d60
void Scanner::ScanNameMatch(Src* src)
{
    for (int i = 0; i < GroupCount(); i++) {
        Group* g = GetGroup(i);
        for (unsigned j = 0; j < g->list.Count(); j++) {
            Ent* e = g->list.Get(j);
            if (e->IsSkipped()) continue;
            if (!(src->name != e->name))
                e->Apply();
        }
    }
}
