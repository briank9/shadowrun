// STATUS: MATCH
// DOES: [Loading] Loads the data of an opened resource and notes it in the log.
// NAME: IO::Resource::Load
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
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
    bool On() const { LogObj* o = obj; return o->f9 != 0 || o->fa != 0 || o->fb != 0; }
    bool Enabled() const {
        LogObj* o = obj;
        if (o->f9 != 0 || o->fa != 0 || o->fb != 0) {
            int t = o->f6c;
            if (level >= t) return true;
        }
        return false;
    }
    LogStream* Begin(unsigned id);                   // 0x472250
    void WriteStr(LogStream* s, const String467360* ps);   // 0x472220
    void End(LogStream* s);                          // 0x4721c0
    void WriteInt(LogStream* s, int v);              // 0x471e30
};

__forceinline void Emit(LogSlot* q, const String467360* n, int m, int v)
{
    LogStream* s = 0;
    if (q->Enabled()) {
        s = q->Begin(0x67);
        if (s) {
            q->WriteStr(s, n);
            q->WriteInt(s, m);
            q->WriteInt(s, v);
        }
    }
    q->End(s);
}

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();

extern LogSlot* g_resLog;   // 0x12764e0

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

namespace IO { struct Resource; }
struct ResMgr {
    char pad_0[0x144];
    _CRITICAL_SECTION cs;
    void Dispatch(IO::Resource* r, int a);     // 0x4846b0
};

namespace IO {
struct Owner { char pad_0[0x1c]; int id; };
struct Resource {
    char pad_0[0x28];
    const char* name;
    Owner* owner;
    unsigned flags;
    ResMgr* mgr;
    void Dispatch(int a);
};

// FUNCTION: 004899c0
void Resource::Dispatch(int a)
{
    if (g_resLog == 0) {
        CritSect_EnterAddRef();
        static LogSlot s_slot(0, "resource");
        g_resLog = &s_slot;
        CritSection_ReleaseRef();
    }
    if (g_resLog->Enabled()) {
        String467360 n(name);
        Emit(g_resLog, &n, (int)mgr, owner->id);
    }
    ResMgr* m = mgr;
    ScopedLock lock(&m->cs);
    m->Dispatch(this, a);
}
}
