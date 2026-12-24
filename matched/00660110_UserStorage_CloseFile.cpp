// STATUS: MATCH
// DOES: [Network] Closes a file that LIVE stores for a user.
// NAME: Netlib::UserStorageFile::Close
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

extern LogObj* g_usLog;                          // 0x153e110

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

struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
                   virtual void Free(void* p, MemTag tag); };
extern Allocator* g_allocator;

struct Overlapped {
    bool pending;                                // +0x410
    void Cancel();                               // 0x668f50
    bool IsPending() const { return pending; }
    void Stop() { if (IsPending()) Cancel(); }
};

struct User { char pad_0[0x50]; int index; };

struct UserStorage {
    User* user;                                  // +0
    int id;                                      // +4
    int size;                                    // +8
    void* buf;                                   // +0xc
    char pad_10[0x410 - 0x10];
    Overlapped ov;                               // +0x410
    char pad_411[0x452 - 0x411];
    bool open;                                   // +0x452
    void CloseFile();
};

// FUNCTION: 00660110
void UserStorage::CloseFile()
{
    ov.Stop();
    if (buf != 0) {
        Allocator* a = g_allocator;
        a->Free(buf, MemTag(0x66));
        buf = 0;
        size = 0;
    }
    LogObj* p = g_usLog;
    open = false;
    p = UsLog(p);
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "closed user storage file %d local user %d", id, user->index);
    }
}
