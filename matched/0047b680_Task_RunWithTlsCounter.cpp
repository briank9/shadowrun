// STATUS: MATCH
// DOES: [Loading] Loads a resource record at once and answers everyone who waited for it.
// NAME: ResourceRecord_LoadNow
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct String467360 {
    char* s;
    String467360(const char* p);                 // 0x467360
    static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    ~String467360() { if (s != 0) { if (InterlockedDecrement((long*)(s - 4)) == 0) Free(s - 4); } }
};

struct LogObj {
    char pad_0[9];
    bool f9;
    bool fa;
    bool fb;
    char pad_c[0x60];
    int f6c;
};

struct LogStream;

struct LogSlot {
    LogObj* obj;
    int level;
    int pad_8;
    LogSlot(int level, const char* name);      // 0x473020
    bool Enabled() const {
        LogObj* o = obj;
        if (o->f9 != 0 || o->fa != 0 || o->fb != 0) {
            int t = o->f6c;
            if (level >= t) return true;
        }
        return false;
    }
    bool Enabled2() const {
        LogObj* o = obj;
        return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
    }
    LogStream* Begin(unsigned id);                   // 0x472250
    void WriteStr(LogStream* s, const String467360* ps);   // 0x472220
    void End(LogStream* s);                          // 0x4721c0
    void WriteInt(LogStream* s, int v);              // 0x471e30
};

__forceinline void Emit(LogSlot* q, const String467360* n, int v)
{
    LogStream* s = 0;
    if (q->Enabled2()) {
        s = q->Begin(0x65);
        if (s) {
            q->WriteStr(s, n);
            q->WriteInt(s, v);
        }
    }
    q->End(s);
}

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();

extern LogSlot* g_taskLog;   // 0x1268e28

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct RefPtr {
    void* p;
    RefPtr() throw();                         // 0x489070
    RefPtr& operator=(const RefPtr& o);       // 0x489230
    ~RefPtr();                                // 0x489250
};

struct Queue {
    int d[5];
    RefPtr Pop();                             // 0x49a390
};

struct Worker {
    virtual void v0();
    virtual void Run(RefPtr* r);
};

struct Pool {
    virtual void Release(int flags);
    volatile int ref;
    int pad_8[2];
    int count;
};

struct Chunks {
    int Alloc(int a, int b);                  // 0x4999d0
    int Find(Pool* p, int n);                 // 0x498210
    int Wait(int a, int b);                   // 0x4983a0
};

struct TaskMgr {
    char pad_0[0xb4];
    Chunks chunks;
    char pad_b5[0x144 - 0xb5];
    _CRITICAL_SECTION cs;
};

extern unsigned long g_workerTls;   // 0x1268e00
extern long g_pending;              // 0x1268e04
extern _CRITICAL_SECTION g_queueCs; // 0x1277934

struct Task {
    Pool* pool;
    Queue q;
    volatile int result;
    int a1c;
    int a20;
    volatile int runs;
    int pad_28[2];
    volatile unsigned flags;
    short pad_34;
    char name[32];
    void Run(TaskMgr* m);
};

// FUNCTION: 0047b680
void Task::Run(TaskMgr* m)
{
    ++runs;
    if (result != 0) return;
    Chunks* c = &m->chunks;
    int r;
    unsigned f = flags;
    if (!(f & 0x20000)) {
        flags = f | 0x20000;
        LeaveCriticalSection(&m->cs);
        r = c->Alloc(a20, a1c);
        EnterCriticalSection(&m->cs);
    } else {
        Pool* p = pool;
        if (p != 0 && p->count < 0x7f) {
            p->ref++;
            LeaveCriticalSection(&m->cs);
            r = c->Find(p, 0x7f);
            EnterCriticalSection(&m->cs);
            int n = p->ref - 1; p->ref = n; if (n == 0) p->Release(1);
        } else {
            LeaveCriticalSection(&m->cs);
            r = c->Wait(a20, a1c);
            EnterCriticalSection(&m->cs);
        }
    }
    if (result == 0) {
        unsigned g = flags; flags = g & ~0x20000;
        result = r;
        Worker* w = (Worker*)TlsGetValue(g_workerTls);
        ScopedLock lock(&g_queueCs);
        RefPtr item;
        while ((item = q.Pop()).p != 0) {
            InterlockedDecrement(&g_pending);
            w->Run(&item);
        }
    }
    if (g_taskLog == 0) {
        CritSect_EnterAddRef();
        static LogSlot s_slot(0, "resource");
        g_taskLog = &s_slot;
        CritSection_ReleaseRef();
    }
    if (g_taskLog->Enabled()) {
        String467360 n(name);
        Emit(g_taskLog, &n, result);
    }
}
