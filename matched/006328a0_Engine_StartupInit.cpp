// STATUS: MATCH
// DOES: [Network] Starts the whole network code: log, encryption, LIVE and users.
// NAME: Netlib_Startup
void __cdecl Network_CheckLockHoldTime();

struct CritSec { void EnterWithTimestamp(); };
extern CritSec g_netCritSec;   // 0x127a000

struct LockGuard {
    LockGuard() { g_netCritSec.EnterWithTimestamp(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void* Alloc(unsigned int size, Tag tag);
    virtual void Free(void* p, Tag tag);
};
extern Allocator* g_allocator;   // 0x153caa8

extern "C" __declspec(dllimport) unsigned int __stdcall timeBeginPeriod(unsigned int);
union LARGE_INTEGER_ { struct { unsigned long lo; long hi; } s; __int64 q; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER_*);

extern char g_inStartup;          // 0x1279ff8
extern LARGE_INTEGER_ g_startCounter; // 0x1279ff0

struct Sub633 { void Init(); };
Sub633* Get633280();

struct CryptCtx {
    CryptCtx();
    static void* operator new(unsigned int sz) { Allocator* a = g_allocator; return a->Alloc(sz, Tag(0x10)); }
    static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, Tag(0x10)); }
    int d;
};
struct GlobalList {
    GlobalList();
    static void* operator new(unsigned int sz) { Allocator* a = g_allocator; return a->Alloc(sz, Tag(0x16)); }
    static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, Tag(0x16)); }
    int d[8];
};

struct G153ef88 { void Clear(); };
extern G153ef88 g_153ef88;
struct SessionInfo { void Init(int a, int b); };
extern SessionInfo g_sessionInfo;   // 0x127a040
void __cdecl Stub_663340();
struct G153cc80 { void Set(); };
extern G153cc80 g_153cc80;
struct LiveCtx { void Setup(int a); };
extern LiveCtx* g_liveCtx;     // 0x153cb1c
struct UserIdentifier { void Init(); };
extern UserIdentifier g_userId;    // 0x10f91c0
struct PendingQueue { void Wrap(); };
extern PendingQueue g_pending;     // 0x10fc768
void __cdecl Stub_633b20();
void __cdecl Txn_647080();

// FUNCTION: 006328a0
void __cdecl Engine_StartupInit(int a, int b, int c)
{
    LockGuard lock;
    g_inStartup = 1;
    timeBeginPeriod(1);
    g_allocator->s1();
    Get633280()->Init();
    new CryptCtx();
    new GlobalList();
    g_153ef88.Clear();
    g_sessionInfo.Init(a, c);
    Stub_663340();
    g_153cc80.Set();
    g_liveCtx->Setup(b);
    g_userId.Init();
    g_pending.Wrap();
    Stub_633b20();
    Txn_647080();
    g_inStartup = 0;
    QueryPerformanceCounter(&g_startCounter);
}
