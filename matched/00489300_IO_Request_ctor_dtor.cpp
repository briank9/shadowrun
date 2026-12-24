// STATUS: MATCH
// DOES: [Files] Creates an empty file request.
// NAME: IO::Request::Request
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

extern long g_requestCount;           // 0x012764a8
extern _CRITICAL_SECTION g_reqLock;   // 0x012764b0
extern int g_reqFree;                 // 0x010f1044
extern int g_reqFreeTail;             // 0x010f1048
extern int g_reqSerial;               // 0x010f1040
extern unsigned __int64 g_reqTable[]; // 0x0126e4c8


namespace IO {
struct Request {
    virtual ~Request();
    unsigned handle;
    struct Sub { int a, b, c, d; Sub() : a(0), b(0), c(0), d(0) {} } sub;
    Request();
};

// FUNCTION: 00489300
Request::Request() : handle(0)
{
    InterlockedIncrement(&g_requestCount);
    EnterCriticalSection(&g_reqLock);
    int idx = g_reqFree;
    volatile unsigned __int64* q = &g_reqTable[idx];
    int nx = *(volatile int*)q;
    int hi = ((volatile int*)q)[1];
    g_reqFree = nx;
    if (nx == 0)
        g_reqFreeTail = 0;
    int serial = g_reqSerial;
    int h = (serial << 12) | idx;
    handle = h;
    *q = ((__int64)h << 32) | (__int64)(int)this;
    ++serial;
    if (serial > 0xffd)
        serial = 1;
    g_reqSerial = serial;
    LeaveCriticalSection(&g_reqLock);
}
}
