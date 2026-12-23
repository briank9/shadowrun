// STATUS: MATCH
// DOES: [Objects] Shuts the game world down: waits up to 60 seconds for pending work, empties the object caches, signals the worker threads to stop, clears the players and lists, and removes the class load callbacks.
// FILLER: Touch2(&dead, false) is an inline test that is never true; it only keeps the store of 0 to `dead` that the original also has (the real use of that variable is unknown).
// NOTE: the range check in Counts::At folds away in the same way and keeps the stores of the count table.
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Entry;
struct ClassMgr {
  int pad_0;
  _CRITICAL_SECTION cs;                           // +0x4
  void RemoveCallbackEntry(Entry* e);             // 0x4838b0
};
extern ClassMgr* g_classMgr;                      // 0x126de9c

struct Timer { double GetSeconds(); };            // 0x671f90
extern Timer* g_timer;                            // 0x126dee8
bool Global_IsNotSet();                           // 0x474e10
void Registry_AnyMatchLocked(float);              // 0x475140

struct Cache { void Clear(); };                   // 0x480b10
struct Item { void SetFlagAndUpdate(); };         // 0x77d7a0
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Item* Next();          // 0x480de0
    void Release();        // 0x480d20
};
struct Players {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void f70();
    virtual void v71();
    virtual void f78();
    virtual void v79();
    virtual void v7a();
    virtual void f84();
    char pad4[0x9c - 4];
    Cache c9c;              // +0x9c
    char pad9d[0xac - 0x9d];
    Cache cac;              // +0xac
    char padad[0xbc - 0xad];
    Cache cbc;              // +0xbc
    char padbd[0x10d - 0xbd];
    bool f10d;              // +0x10d
    void Unlink();          // 0x4ec600
};
extern Players* g_players;                        // 0x1279074

struct Slots { int* a; int pad; int* b; };
extern Slots* g_slots;                            // 0x1279a68

struct Sync { char pad[0x60]; bool f60; volatile bool busy; void ResetLists(); };   // 0x5843b0
extern Sync* g_sync;                              // 0x1279c18
struct SlotTables { char pad[0xa048]; bool fa048; void Reset(); };          // 0x584e70
extern SlotTables* g_slotTables;                  // 0x1279c1c

struct Ring { void* handle; void UpdateSignal(); };   // 0x4d99a0
struct Ev { char pad[0x1c]; void* h; };
struct Worker2 { char pad[0x44]; Ring* ring; Ev* ev; };
extern Worker2* g_worker2;                        // 0x1279050

struct VObj {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void f1c();
};
extern VObj* g_vobj;                              // 0x12790c4
VObj* Global_GetDat01959DE8();                    // 0x8a3160

void Array_IndexError(const int* data, int index);
struct Counts { int n[4]; Counts() { n[0] = 0; n[1] = 1; n[2] = 3; n[3] = 6; }
    __forceinline const int& At(int k) const { if (k < 0 || k >= 4) Array_IndexError(n, k); return n[k]; } };
struct Mode {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void f30();
    char pad4[0x20 - 4];
    int mode;           // +0x20
    int f24;            // +0x24
    int f28;            // +0x28
    void SetMode(int md) {
        mode = md;
        Counts counts;
        int i = f24;
        if (i >= counts.At(md))
            i = 0;
        f28 = i;
        f30();
    }
};
extern Mode* g_mode;                              // 0x1279898

struct ListL { void ClearLocked(); };             // 0x4b7d90
extern ListL* g_list;                             // 0x1277b18

struct Stub {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void f64();
    void EmptyB();                                // 0x6fbb90
};
extern Stub* g_stub;                              // 0x1942c1c
struct HandleCS { void Release(); };              // 0x6f7680
extern HandleCS* g_handleCS;                      // 0x1942c18

struct Worker {
    char pad_0[0x134];
    Entry* f134;
    Entry* f138;
    Entry* f13c;
    Entry* f140;
    Entry* f144;
    char pad148[0x230 - 0x148];
    int f230;               // +0x230
    int pad234;
    int f238;               // +0x238
    void Stop230();                               // 0x70d3e0
    void F70d690();                               // 0x70d690
    void NetworkShutdown();                       // 0x72c6e0
    void ReleaseCachedField();                    // 0x70c6b0
    void Loop(bool shutdown);
};

void Escape(volatile int* p);
__forceinline void Touch2(volatile int* p, bool b) { if (b) Escape(p); }
__forceinline void ClearSlots()
{
    for (int i = 0; i < 91; i++) {
        if (g_slots->b[i] <= 0)
            g_slots->a[i] = 0;
    }
}
__forceinline void Drain(Cache* c)
{
    CacheIter it(c);
    it.Reset();
    for (Item* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        e->SetFlagAndUpdate();
    }
}

__forceinline void RemoveCb(Entry*& e)
{
    ScopedLock l(&g_classMgr->cs);
    g_classMgr->RemoveCallbackEntry(e);
    e = 0;
}

// FUNCTION: 0074de10
void Worker::Loop(bool shutdown)
{
    {
        double deadline = g_timer->GetSeconds() + 60.0;
        while (!Global_IsNotSet()) {
            Registry_AnyMatchLocked(1.0f);
            Sleep(1000);
            if (g_timer->GetSeconds() > deadline)
                break;
        }
    }
    if (f230)
        Stop230();
    Players* pl;
    {
        Item* e;
        int dead = 0;
        Touch2(&dead, false);
        ClearSlots();
        if (g_sync) {
            g_sync->ResetLists();
            while (g_sync->busy)
                Sleep(5);
        }
        if (g_slotTables)
            g_slotTables->Reset();
        pl = g_players;
        CacheIter it1(&pl->c9c);
        it1.Reset();
        for (e = it1.Next(); e != 0; e = it1.Next()) {
            it1.Release();
            e->SetFlagAndUpdate();
        }
        pl->c9c.Clear();
        pl->Unlink();
        CacheIter it2(&pl->cac);
        it2.Reset();
        for (e = it2.Next(); e != 0; e = it2.Next()) {
            it2.Release();
            e->SetFlagAndUpdate();
        }
        pl->cac.Clear();
        CacheIter it3(&pl->cbc);
        it3.Reset();
        for (e = it3.Next(); e != 0; e = it3.Next()) {
            it3.Release();
            e->SetFlagAndUpdate();
        }
        pl->cbc.Clear();
    }
    Worker2* w = g_worker2;
    Ring* ring = w->ring;
    if (ring)
        ring->UpdateSignal();
    Ev* ev = w->ev;
    if (ev) {
        SetEvent(ev->h);
        WaitForSingleObject(ring->handle, 0xffffffff);
    }
    if (g_vobj)
        g_vobj->f1c();
    if (Global_GetDat01959DE8())
        Global_GetDat01959DE8()->f1c();
    F70d690();
    g_mode->SetMode(1);
    if (pl->f10d)
        pl->f78();
    else
        pl->f70();
    pl->f84();
    if (shutdown)
        NetworkShutdown();
    g_list->ClearLocked();
    if (g_stub) {
        g_stub->f64();
        g_stub->EmptyB();
    }
    if (f134) {
        ScopedLock(&g_classMgr->cs), g_classMgr->RemoveCallbackEntry(f134), f134 = 0;
    }
    {
        ScopedLock(&g_classMgr->cs), g_classMgr->RemoveCallbackEntry(f144), f144 = 0;
    }
    {
        ScopedLock(&g_classMgr->cs), g_classMgr->RemoveCallbackEntry(f140), f140 = 0;
    }
    {
        ScopedLock(&g_classMgr->cs), g_classMgr->RemoveCallbackEntry(f13c), f13c = 0;
    }
    {
        ScopedLock(&g_classMgr->cs), g_classMgr->RemoveCallbackEntry(f138), f138 = 0;
    }
    if (g_handleCS)
        g_handleCS->Release();
    ReleaseCachedField();
    f238 = 0;
    if (g_sync)
        g_sync->f60 = false;
    if (g_slotTables)
        g_slotTables->fa048 = false;
}
