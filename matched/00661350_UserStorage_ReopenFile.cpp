// STATUS: MATCH
// DOES: [Network] Forgets the notes about this machine after the user has signed out.
// NAME: Netlib::MachineStorageFile::Reopen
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

extern LogObj* g_usLog2;                         // 0x153e20c

__forceinline LogObj* UsLog(LogObj* p)
{
    if (p == 0) {
        GetCS()->Enter();
        p = g_usLog2;
        if (p == 0) {
            static LogObj s(1, "user-storage");
            p = &s;
            g_usLog2 = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct LargeBlock { void Reset(); };             // 0x661af0
struct RecordBuffer { void Reset(); };           // 0x662500
extern LargeBlock g_largeBlock;                  // 0x153e260
extern RecordBuffer g_recordBuffer;              // 0x10fc7f0

struct StorageFile {
    bool open;                                   // +0
    bool dirty;                                  // +1
    char pad_2[6];
    int id;                                      // +8
    void Release();                              // 0x6611c0
    void Reopen();
};

// FUNCTION: 00661350
void StorageFile::Reopen()
{
    Release();
    dirty = false;
    g_largeBlock.Reset();
    g_recordBuffer.Reset();
    LogObj* p = UsLog(g_usLog2);
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "user log off reopen machine storage file %d", id);
    }
}
