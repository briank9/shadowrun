// STATUS: MATCH
// DOES: [Lights] Gives an object the reflections of the nearest surroundings picture before it is drawn.
// NAME: sr::srLightManager::SetReflectionTexture
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);

struct SyncInner {
    char cs[0x18];
    long refcount;
};

struct ScopedLock {
    SyncInner* s;
    ScopedLock(SyncInner* p) { s = p; EnterCriticalSection(s->cs); InterlockedIncrement(&s->refcount); }
    ~ScopedLock() { InterlockedDecrement(&s->refcount); LeaveCriticalSection(s->cs); }
};

struct Vec3 { float x, y, z; };
struct Bounds { float x0, y0, z0, x1, y1, z1; };

struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(int a);
    char pad[0x3c];
    int f40;
    int f44;
};

struct Handle {
    unsigned h;
    /*NA3*/Target* Get();
};

struct Area {
    char pad[0x154];
    Handle handle;           // +0x154
    unsigned __int64 id;     // +0x158
};

struct AreaEntry {
    char pad[0xc8];
    Area* area;              // +0xc8
    char pad2[0xf0 - 0xcc];
};

struct Unit { char pad[0x74]; unsigned id; };

struct Queue { bool ProcessPending(); };
struct Table { void IndexAllocAndStore(int key, int type, Target* t); };

unsigned char __stdcall Flags_TopTwoBitsClear(unsigned int v);
struct Mgr;
void __cdecl Wrap_CacheFindOrCreatePush(unsigned __int64* id, int z, Mgr* m, Handle* h, Queue* q, void (*cb)());
void Area_Callback();
extern int g_typeBase;
extern const float g_half;

struct Mgr {
    char pad_0[0xb0];
    Queue queue;             // +0xb0
    char pad_b1[0x10c - 0xb1];
    AreaEntry* entries;      // +0x10c
    char pad_110[0x250 - 0x110];
    SyncInner sync;          // +0x250
    char pad_26c[0x320 - 0x26c];
    int enabled;             // +0x320
    /*NA1*/void GetBounds(Unit* u, Bounds* out);
    /*NA2*/Area* FindNearest(Vec3* p);
    void QueryAndDispatch(int key, Unit* u, Table* tbl);
};

// FUNCTION: 006ff620
void Mgr::QueryAndDispatch(int key, Unit* u, Table* tbl) {
    int en = enabled; _ReadWriteBarrier(); if (en == 0) return;
    unsigned id = u->id;
    if (!Flags_TopTwoBitsClear(id)) return;
    Area* a;
    {
        ScopedLock lock(&sync);
        AreaEntry* e = &entries[id];
        if (e->area == 0) {
            Bounds b;
            GetBounds(u, &b);
            float h = g_half;
            Vec3 mid;
            mid.x = (b.x0 + b.x1) * h;
            mid.y = (b.y0 + b.y1) * h;
            mid.z = (b.z0 + b.z1) * h;
            a = FindNearest(&mid);
            e->area = a;
        } else a = e->area;
    }
    if (a == 0) return;
    Target* t = a->handle.Get();
    if (t == 0) {
        if (a->id == 0) return;
        if (!queue.ProcessPending()) return;
        Wrap_CacheFindOrCreatePush(&a->id, 0, this, &a->handle, &queue, Area_Callback);
        t = a->handle.Get();
        if (t == 0) return;
    }
    if (t->f44 != 0) t->v16(0);
    if (t->f40 != 0 || t->f44 != 0) tbl->IndexAllocAndStore(key, g_typeBase + 7, t);
}
