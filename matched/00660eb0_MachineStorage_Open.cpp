// STATUS: MATCH
// DOES: [Network] Opens the file in which notes about this machine are kept for each network it is used in.
// NAME: Netlib::MachineStorageFile::Open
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

extern LogObj* g_msLog;                          // 0x153e1d0

__forceinline void MsLog(LogObj*& p)
{
    if (p == 0) {
        GetCS()->Enter();
        p = g_msLog;
        if (p == 0) {
            static LogObj s(1, "machine-storage");
            p = &s;
            g_msLog = p;
        }
        GetCS()->Leave();
    }
}

struct Storage {
    bool active;          // +0
    bool b1;              // +1
    bool b2;              // +2
    char pad_3;
    void* owner;          // +4
    int a;                // +8
    int b;                // +c
    int pad_10;
    int f14;              // +14
    void Open(void* owner, int a, int b);
};

// FUNCTION: 00660eb0
void Storage::Open(void* o, int x, int y)
{
    LogObj* p = g_msLog;
    owner = o;
    a = x;
    b = y;
    b1 = false;
    f14 = 0;
    b2 = false;
    active = true;
    MsLog(p);
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "opened machine storage file %d", a);
    }
}
