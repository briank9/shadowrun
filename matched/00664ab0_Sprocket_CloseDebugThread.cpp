// STATUS: MATCH
// DOES: [Network] Closes a network port: ends its thread and throws the waiting packets away.
// NAME: Netlib::Sprocket::Close
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* h, unsigned long ms);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
void __stdcall Ordinal_31(int h);                // 0xbbb48e
void __stdcall Ordinal_A0(int h);                // 0xbbb4a0
void __stdcall Ordinal_9A(int h);                // 0xbbb49a
void __stdcall Ordinal_94(int h);                // 0xbbb494

struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_dbgLogA;                        // 0x1540334
extern LogObj* g_dbgLogB;                        // 0x1540320
extern LogObj* g_dbgLogC;                        // 0x1540310

#define LAZYLOG(G, P) \
    P = G; \
    if (P == 0) { \
        GetCS()->Enter(); \
        P = G; \
        if (P == 0) { \
            static LogObj s(1, "sprocket:debug"); \
            P = &s; \
            G = P; \
        } \
        GetCS()->Leave(); \
    }

struct Packet {
    virtual void Destroy(int flags);
};

struct Ring {
    int head;
    int idx;
    int pad_1;
    Packet* buf[128];
    char cs[0x18];
    Packet* Pop() {
        EnterCriticalSection((void*)cs);
        Packet* p = buf[idx];
        idx = (idx + 1) & 0x7f;
        LeaveCriticalSection((void*)cs);
        return p;
    }
};

struct Queue { void Stop(); };                   // 0x663ad0

struct Conn {
    char pad_0[0x2320];
    char name[0x20];                             // +0x2320
    Ring sendRing;                               // +0x2340
    Ring doneRing;                               // +0x2564
    Queue q2788;                                 // +0x2788
    char pad_2789[0x67b8 - 0x2789];
    Queue q67b8;                                 // +0x67b8
    char pad_67b9[0xa7e8 - 0x67b9];
    void* thread;                                // +0xa7e8
    int pad_a7ec;
    int sock;                                    // +0xa7f0
    int fa7f4;                                   // +0xa7f4
    int event;                                   // +0xa7f8
    char pad_a7fc[0xa864 - 0xa7fc];
    bool fa864;
    char pad_a865[3];
    bool fa868;
    bool fa869;
    bool fa86a;
    void CloseDebugThread();
};

// FUNCTION: 00664ab0
void Conn::CloseDebugThread()
{
    LogObj* l;
    if (fa86a) {
        q2788.Stop();
        q67b8.Stop();
        fa86a = false;
    }
    {
        LAZYLOG(g_dbgLogA, l)
        int lv = l->cfg->level;
        if (l->level >= lv)
            Log_FormatMessage(l, "%s: closing (%d)", name, fa869);
    }
    fa868 = true;
    while (!fa869) {
        Ordinal_31(event);
        Sleep(1);
    }
    if (thread != 0) {
        LAZYLOG(g_dbgLogB, l)
        int lv = l->cfg->level;
        if (l->level >= lv)
            Log_FormatMessage(l, "%s: waiting for thread (%d)", name, fa869);
        WaitForSingleObject(thread, 0xffffffff);
        CloseHandle(thread);
        thread = 0;
    }
    {
        LAZYLOG(g_dbgLogC, l)
        if (l->level >= l->cfg->level)
            Log_FormatMessage(l, "%s: finishing up close (%d)", name, fa869);
    }
    fa7f4 = 0;
    fa869 = false;
    fa868 = false;
    if (event != 0) {
        Ordinal_A0(event);
        Ordinal_9A(event);
        event = 0;
    }
    if (sock != -1) {
        Ordinal_94(sock);
        sock = -1;
    }
    while (sendRing.head != sendRing.idx) {
        Packet* p = sendRing.Pop();
        if (p) p->Destroy(1);
    }
    while (doneRing.head != doneRing.idx) {
        Packet* p = doneRing.Pop();
        if (p) p->Destroy(1);
    }
    fa864 = false;
}
