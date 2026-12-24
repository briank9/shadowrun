// STATUS: MATCH
// DOES: [Player] Probably: Tells whether every team has enough human players for achievements to count.
// NAME: sr::Achievements::HasEnoughPlayers
// NOTE: no-code knobs: volatile self copy (stops loop padding), J_ joins, barrier branches on j (adds uses), and the swapped base/index in the flag read.
struct HB { bool v; HB() {} HB(bool b) : v(b) {} operator bool() const { return v; } };
struct Entry {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual bool Passes();   // +0x80
};
struct EntryList {
    int Pool_ReleaseInactiveNodes();
    Entry* List_GetNthValidEntry(int n);
    __forceinline int Count();
};
__forceinline int EntryList::Count() { int c = 0; int n = Pool_ReleaseInactiveNodes(); for (int j = 0; j < n; ++j) if (List_GetNthValidEntry(j)->Passes()) ++c; return c; }
struct Player {
    char pad_0[0x1c];
    EntryList list;
    EntryList* GetList() { return &list; }
};
struct Mgr {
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
    virtual int GetCount();  // +0xd0
    Player* HandleTable_ResolveIndexed(int i);
};
struct Cfg {
    char pad_0;
    struct B { char f; }; union { char flags[0x1b]; B b[0x1b]; };
    int idx;    // +0x1c
    bool Cur() const { return flags[idx] != 0; }
};
extern int g_mode;
extern Mgr* g_mgr;
extern Cfg* g_cfg;

struct Obj {
    char pad_0[0x70];
    int threshold;   // +0x70
    HB Check_AllPlayersMeetThresholdH(); bool Check_AllPlayersMeetThresholdR();
    void Check_AllPlayersMeetThreshold(bool* out);
    static __forceinline int CountA(EntryList* l) {
        int n = l->Pool_ReleaseInactiveNodes();
        int c = 0;
        for (int j = 0; j < n; ++j) if (l->List_GetNthValidEntry(j)->Passes()) ++c;
        return c;
    }
    static __forceinline void CountB(EntryList* l, int& c) {
        int n = l->Pool_ReleaseInactiveNodes();
        c = 0;
        for (int j = 0; j < n; ++j) if (l->List_GetNthValidEntry(j)->Passes()) ++c;
    }
};

#include <intrin.h>
struct Thr { Mgr* m; EntryList* GL(int i) { return &m->HandleTable_ResolveIndexed(i)->list; } };
#include <intrin.h>
struct Cnt { int n; Cnt() : n(0) {} __forceinline void Add(Entry* e) { if (e->Passes()) ++n; } };
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline bool Cur2(const Cfg* c, int i) { return c->flags[i] != 0; }
__forceinline bool Cur3(const char* c, int i) { return c[i] != 0; }
// FUNCTION: 008c9140
void Obj::Check_AllPlayersMeetThreshold(bool* out)
{
    *out = true;
    Mgr* m = g_mgr; Obj* volatile self = this;
    if (g_mode == 1 && ((char*)J_(g_cfg->idx))[J_((int)g_cfg) + 1] != 0) {
        for (int i = 0; i < m->GetCount(); ++i) {
            EntryList* l = &J_(m->HandleTable_ResolveIndexed(i))->list;
            int n = l->Pool_ReleaseInactiveNodes();
            int c = 0;
            for (int j = 0; j < n; ++j) { if (l->List_GetNthValidEntry(j)->Passes()) ++c; if (j > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();if (j > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); }
            if (c < self->threshold) *out = false;
        }
    } else *out = false;
}
