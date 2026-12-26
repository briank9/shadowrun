// STATUS: MATCH
// DOES: [Game] Starts the app: logs the start, sets the retry and audio values, notes the start time, runs the setup step under its locks and signs in the first user.
// NOTE: the volatile on g_193f671 keeps the compiler from sharing stack slots between the guards (a no-code knob).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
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
    bool Enabled() const {
        LogObj* o = obj;
        if (o->f9 != 0 || o->fa != 0 || o->fb != 0) {
            int t = o->f6c;
            if (level >= t) return true;
        }
        return false;
    }
    bool EnabledB() const {
        LogObj* o = obj;
        bool b = o->f9;
        if (b || o->fa || o->fb) {
            int t = o->f6c;
            if (level >= t) return true;
        }
        return false;
    }
    LogStream* Begin(unsigned id);                   // 0x472250
    void WriteStr(LogStream* s, const String467360* ps);   // 0x472220
    void End(LogStream* s);                          // 0x4721c0
};
struct AppLogSlot : LogSlot {
    AppLogSlot(int level, const char* name);   // 0x473140
};

void __cdecl Log_PrintFormatted(LogSlot* p, const char* fmt, ...);   // 0x472900

__forceinline void Emit(LogSlot* q, const String467360* n)
{
    LogStream* s = 0;
    if (q->Enabled()) {
        s = q->Begin(0x6c);
        if (s)
            q->WriteStr(s, n);
    }
    q->End(s);
}

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();

extern LogSlot* g_appLog;   // 0x1953fa0
extern LogSlot* g_resLog;   // 0x1953f8c

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

void __cdecl Net_BeginScope();      // 0x631550
void __cdecl Net_EndScope();        // 0x631560
struct NetScope {
    NetScope() { Net_BeginScope(); }
    ~NetScope() { Net_EndScope(); }
};
void __cdecl Sound_Render();        // 0x47fc60

struct RetryState { void Reset(int ms); };           // 0x6326c0
extern RetryState g_retry;                           // 0x127a040
struct AudioMgr { void SetField138(int v); };         // 0x67c160
extern AudioMgr* g_audioMgr;                         // 0x1278c34

struct Time { double t; };
struct Clock {
    virtual void s0();
    virtual void Update();                           // 4
    char pad_4[0x28];
    Time now;                                        // +0x30
};
extern Clock* g_clock;                               // 0x126deec
struct Flag128 { char pad_0[0x128]; bool f128; };
extern Flag128* g_12790c4;
struct Svc94 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void Run40();                            // 0x40
    virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual int Check60();                           // 0x60
    virtual void s64(); virtual void s68(); virtual void s6c();
    virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c();
    virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c();
    virtual void s90();
    virtual void Run94();                            // 0x94
};
extern Svc94* g_127905c;
extern Svc94* g_1279680;

struct Table { int Lookup(); };                      // 0x4cae70
struct Setup {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual int Check60();                           // 0x60
    char pad_4[0x26c - 4];
    _CRITICAL_SECTION cs;                            // +0x26c
    void InitPoints(int v);                          // 0x6ff810
};
extern Setup* g_setup;                               // 0x1942c1c
extern _CRITICAL_SECTION g_setupCS;                  // 0x1277ba4

struct Auth {
    bool GetFlag();                                  // 0x63d190
    void AuthorizeUserSlot(const int& t);            // 0x68b080
    void AuthorizeRecordType(const int& t);          // 0x68b060
};
extern Auth g_auth;                                  // 0x193e520
extern int g_193e588;
extern int g_193e52c;
extern volatile bool g_193f671;
struct Flag291 { char pad_0[0x291]; bool f291; };
extern Flag291* g_1277b7c;

struct App {
    char pad_0[0x20];
    int f20;
    char pad_24[4];
    Table table;                                     // +0x28
    char pad_29[0x1e8 - 0x29];
    bool f1e8;
    char pad_1e9[0x268 - 0x1e9];
    Time f268;
    void StartupInit(int a);
};

// FUNCTION: 0074c620 ?StartupInit@App@@QAEXH@Z
void App::StartupInit(int a)
{
    int t3, t2;
    LogSlot* q = g_appLog;
    if (q == 0) {
        CritSect_EnterAddRef();
        q = g_appLog;
        if (q == 0) {
            static AppLogSlot s_app(1, "application-state");
            q = &s_app;
            g_appLog = q;
        }
        CritSection_ReleaseRef();
    }
    if (q->Enabled())
        Log_PrintFormatted(q, "loading game state");
    NetScope scope;
    Sound_Render();
    g_retry.Reset(30000);
    g_audioMgr->SetField138(16000);
    if (g_resLog == 0) {
        CritSect_EnterAddRef();
        static LogSlot s_res(0, "resource");
        g_resLog = &s_res;
        CritSection_ReleaseRef();
    }
    if (g_resLog->EnabledB()) {
        String467360 n("Startup");
        Emit(g_resLog, &n);
    }
    f20 = 0;
    g_clock->Update();
    double now = g_clock->now.t;
    f268.t = now;
    g_12790c4->f128 = true;
    g_127905c->Run94();
    Setup* p = g_setup;
    if (p) {
        int r;
        {
            ScopedLock l(&p->cs);
            r = p->Check60();
        }
        if (r == 0) {
            ScopedLock l2(&g_setupCS);
            int v = table.Lookup();
            p->InitPoints(v);
        }
    }
    g_1279680->Run40();
    if (g_193e588 == 7) {
        if (g_auth.GetFlag()) {
            t3 = 3;
            g_auth.AuthorizeUserSlot(t3);
            t2 = 2;
            g_auth.AuthorizeRecordType(t2);
        }
        if (g_193e52c == 1)
            g_193f671 = true;
    }
    if (f1e8)
        g_1277b7c->f291 = true;
}
