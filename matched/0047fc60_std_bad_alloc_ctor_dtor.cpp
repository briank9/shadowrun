// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Starts the event log and chooses its file name.
// NAME: EventLog::Start
#include <new>
#include <string.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void* __stdcall Mem_AllocWithTlsHeap(unsigned n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct String {
    char* p;
    String(const char*);
    long* Rc() const { return (long*)(p - 4); }
    ~String() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Free(Rc());
    }
    String& operator=(const char*);
    String& operator=(const String& o) {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0) Free(p - 4);
        }
        p = o.p;
        if (p) {
            long* rc = Rc();
            InterlockedIncrement(rc);
        }
        return *this;
    }
    void ReplaceChar(char a, char b);
};
String operator+(const String&, const String&);
String operator+(const String&, const char*);
String Time_FormatSystemTime();

struct CritSec {
    int pad[16];
    void EnterWithTimestamp();
    void Leave();
};
struct EventLog {
    char* buf;
    String name;
    CritSec lock;
    double start;
    unsigned count;
    bool enabled;
    bool Ok() const { return enabled && buf != 0; }
    EventLog();
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
};
struct Config {
    int pad;
    const char* path;
    const char* Path() const { return path; }
};
Config* Singleton_GetLazy();
__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(const __int64* p);
void Log_WriteTimedEvent(const String&, const String&);
extern EventLog* g_eventLog;
extern const char g_logName[], g_prefix[], g_sep[], g_startupInfo[];

inline void ClearLog() {
    if (g_eventLog) {
        memset(g_eventLog->buf, 0, 0x80000);
        g_eventLog->count = 0;
    }
}

// FUNCTION: 0047fc60
void StartEventLog() {
    if (!g_eventLog) new EventLog;
    g_eventLog->lock.EnterWithTimestamp();
    if (!g_eventLog->Ok()) {
        {
            __int64 counter = w_QueryPerformanceCounter();
            g_eventLog->start = Math_ScaleInt64ToFloat(&counter);
        }
        g_eventLog->name = g_logName;
        String t = Time_FormatSystemTime();
        t.ReplaceChar(' ', '_');
        t.ReplaceChar('/', '-');
        t.ReplaceChar(':', '-');
        g_eventLog->name = String(Singleton_GetLazy()->Path()) + g_prefix + t + g_sep + "mem.blog";
        String info(g_startupInfo);
        ClearLog();
        g_eventLog->enabled = true;
        Log_WriteTimedEvent("srm:startup", info);
    }
    g_eventLog->lock.Leave();
}
