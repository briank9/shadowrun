// STATUS: MATCH
// DOES: [Network] Opens the store with the notes about this machine.
// NAME: Netlib::MachineStorage::Open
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

extern LogObj* g_msLog;                          // 0x153e1e4

__forceinline LogObj* MsLog()
{
    LogObj* p = g_msLog;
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
    return p;
}

struct MachineStorage;
struct Storage {
    void Open(MachineStorage* owner, int a, int b);   // 0x660eb0
};

struct MachineStorage {
    bool opened;
    char pad_1[7];
    Storage storage;                              // +8
    void Open();
};

// FUNCTION: 00661030
void MachineStorage::Open()
{
    storage.Open(this, 0, 0);
    opened = true;
    LogObj* p = MsLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "opened machine storage");
    }
}
