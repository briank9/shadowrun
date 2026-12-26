// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the state group with the given number when it does not exist yet.
// NAME: Wwise::StateMgr_AddStateGroup
extern long g_DefaultPoolId;  // 0x1106dd8
extern long g_LEngineDefaultPoolId; // 0x1106dd4
void* AkMalloc(unsigned int size, long pool); // 0x9c7590
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } } // 0x9d9150
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

struct SubList {
    int f0, f4, f8, fc, f10, f14, f18, f1c;
    __forceinline SubList() : fc(0), f10(0), f14(0), f1c(-1) {}
    int Init(int a, int b, long pool);       // 0x99c530
};
struct Three { int a, b, c; Three() : a(0), b(0), c(0) {} };
struct EntryObj {
    int f4, f8, fc, f10, f14, f18;
    SubList sub; // +0x1c
    int f3c, f40, f44;
    virtual ~EntryObj();
    int Init() { return sub.Init(0xc, -1, g_LEngineDefaultPoolId); }
    void Term(); // 0x99e630
    __forceinline EntryObj() : f4(0), f8(0), fc(0), f10(0), f14(0), f18(0), f3c(0), f40(0), f44(0) {}
};
struct Pair { int key; EntryObj* val; };
struct PairList {
    int f0;
    Pair* beg;
    Pair* end;
    EntryObj** Set(int key, EntryObj* obj); // 0x99db30
    __forceinline Pair* Find(int key) {
        Pair* p = beg;
        for (; p != end; ++p) if (p->key == key) break;
        return p;
    }
    __forceinline EntryObj** Exists(int key) { Pair* it = Find(key); return (it != end) ? &it->val : 0; }
};
struct EntryMap {
    int f0;
    PairList list; // +4
    int FindOrCreateEntry(int key);
};

// FUNCTION: 0099e690
int EntryMap::FindOrCreateEntry(int key) {
    if (list.Exists(key)) return 1;
    void* mem = AkMalloc(0x48, g_DefaultPoolId);
    EntryObj* obj = mem ? new (mem) EntryObj() : 0;
    if (!obj) return 2;
    int res = obj->Init();
    if (res == 1) { if (list.Set(key, obj)) goto done; res = 2; }
    {
    obj->Term();
    delete obj;
    AK::MemoryMgr::Free(g_DefaultPoolId, obj);
    }
done:
    return res;
}
