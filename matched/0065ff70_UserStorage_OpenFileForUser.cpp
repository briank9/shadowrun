// STATUS: MATCH
// DOES: [Network] Opens one of the files that LIVE stores for a user.
// NAME: Netlib::UserStorageFile::Open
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

static LogObj* g_usLog0;                         // 0x153e0fc

__forceinline LogObj* UsLog(LogObj* p)
{
    if (p == 0) {
        GetCS()->Enter();
        p = g_usLog0;
        if (p == 0) {
            static LogObj s(1, "user-storage");
            p = &s;
            g_usLog0 = p;
        }
        GetCS()->Leave();
    }
    return p;
}

int __stdcall Xam_OpenFile(int user, int mode, int a, int b, const wchar_t* name, void* h, int* size); // ordinal 5344

struct User { char pad_0[0x50]; int index; };

struct UserStorage {
    User* user;                                  // +0
    int id;                                      // +4
    int size;                                    // +8
    void* buf;                                   // +0xc
    char h[0x448 - 0x10];                        // +0x10
    int pos;                                     // +0x448
    int posHi;                                   // +0x44c
    bool b450;                                   // +0x450
    bool b451;                                   // +0x451
    bool open;                                   // +0x452
    void OpenFileForUser(User* u, int n);
    __forceinline void Create(int ui, int n) {
        int sz = 0x400;
        wchar_t name[32] = L"UserFile0.dat";
        name[8] = (wchar_t)(n + L'0');
        Xam_OpenFile(ui, 3, 0, 0, name, h, &sz);
    }
};

// FUNCTION: 0065ff70
void UserStorage::OpenFileForUser(User* u, int n)
{
    id = n;
    buf = 0;
    size = 0;
    b450 = true;
    b451 = false;
    user = u;
    Create(*(volatile int*)&u->index, n);
    pos = 0;
    posHi = 0x80000000;
    open = true;
    LogObj* p = UsLog(g_usLog0);
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "opened user storage file %d local user %d", id, user->index);
    }
}
