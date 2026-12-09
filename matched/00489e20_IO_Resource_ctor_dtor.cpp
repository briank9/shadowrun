// STATUS: 37.0% structure right; loop keeps i in ebx (orig: lock cs in ebx, i spilled, 0 in edi), id/state-0 store order, entry->flags load narrowed to movzx (orig dword load + and 0xffff, extra entry reload)
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct ResId { unsigned lo, hi; };
ResId Res_HashPath(const char* path);   // 0x4b5c30
extern ResId g_nullResId;               // 0x1277b08

struct ResEntry {
    char pad_0[0x18];
    int size;
    int f1c;
    char pad_20[0x10];
    int flags;
    short pad_34x;
    char name[1];
};

struct ResMgr {
    char pad_0[0x144];
    _CRITICAL_SECTION cs;
    ResEntry* Find(ResId id, int flag);   // 0x485d10
};

struct ResMgrList {
    int pad_0;
    _CRITICAL_SECTION cs;
    char pad_1c[0xc];
    int count;
    int pad_2c;
    ResMgr** items;
    _CRITICAL_SECTION* Lock() { return &cs; }
    ResMgr* Get(const int& i) const { return items[i]; }
};
extern ResMgrList* g_resMgrs;   // 0x126de9c

namespace IO {
struct Stream {
    int f4;
    int f8;
    struct Info {
        int size;
        int f10;
        int f14;
        int f18;
        void SetSize(int n) { size = f10 = n; }
        void SetF18(int v) { f18 = v; }
    } info;
    int f1c;
    Stream(int a, int b, int c);   // 0x48f5c0
    virtual ~Stream();
};
struct Resource : Stream {
    ResId id;
    const char* name;
    ResEntry* entry;
    unsigned flags;
    ResMgr* mgr;
    Resource(const char* path, int mode, int arg);
    void SetFlags(unsigned short f) { flags = f; }
    void Bind(ResMgr* m) {
        info.SetSize(entry->size);
        info.SetF18(entry->f1c);
        flags = (unsigned)entry->flags % 0x10000u;
        name = entry->name;
        mgr = m;
    }
    __forceinline bool Search(const char* path, ResMgr*& found);
    void Open(int arg);           // 0x4899c0
    virtual ~Resource();
};

bool Resource::Search(const char* path, ResMgr*& found)
{
    ResEntry* e = 0;
    if (path) {
        id = Res_HashPath(path);
        ScopedLock lock(g_resMgrs->Lock());
        for (int i = g_resMgrs->count - 1; i >= 0; --i) {
            ResMgr* m = g_resMgrs->Get(i);
            if (m) {
                if (!found)
                    found = m;
                ScopedLock l2(&m->cs);
                e = m->Find(id, 0);
                entry = e;
                if (e) {
                    Bind(m);
                    return true;
                }
            }
        }
    } else {
        entry = e;
    }
    return false;
}

// FUNCTION: 00489e20 ??0Resource@IO@@QAE@PBDHH@Z
Resource::Resource(const char* path, int mode, int arg) : Stream(0, 0, 0), id(g_nullResId)
{
    flags = 0;
    ResMgr* found = 0;
    mgr = 0;
    if (!Search(path, found)) {
        name = path;
        mgr = found;
    }
    if (mode == 1)
        Open(arg);
}
}
