// STATUS: MATCH
// DOES: [Network] Closes the file with the notes about this machine.
// NAME: Netlib::MachineStorageFile::Close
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

extern LogObj* g_usLog;                          // 0x153e1f8

__forceinline LogObj* UsLog(LogObj* p)
{
    if (p == 0) {
        GetCS()->Enter();
        p = g_usLog;
        if (p == 0) {
            static LogObj s(1, "user-storage");
            p = &s;
            g_usLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct StorageFile {
    bool open;                                   // +0
    bool dirty;                                  // +1
    char pad_2[6];
    int id;                                      // +8
    void Release();                              // 0x6611c0
    void Close();
};

// FUNCTION: 00661280
void StorageFile::Close()
{
    Release();
    LogObj* p = g_usLog;
    dirty = false;
    open = false;
    p = UsLog(p);
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "closed machine storage file %d", id);
    }
}
