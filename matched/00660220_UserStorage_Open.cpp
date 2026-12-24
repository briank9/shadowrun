// STATUS: MATCH
// DOES: [Network] Opens the three files that LIVE stores for a user.
// NAME: Netlib::UserStorage::Open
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

extern LogObj* g_usLog;                          // 0x153e124

struct UserId { int a; int b; };
struct IdHolder { UserId id; };
struct Base0 { char pad_0[0x48]; };
struct Derived : Base0, IdHolder {};

struct UserStorage;
struct StorageFile {
    char pad_0[0x458];
    void Open(UserStorage* owner, int idx);      // 0x65ff70
};

struct UserStorage {
    int pad_0;
    bool opened;                                 // +4
    char pad_5[0x48 - 5];
    UserId id;                                   // +0x48
    int localUser;                               // +0x50
    int pad_54;
    StorageFile files[3];                        // +0x58
    bool ready;                                  // +0xd60
    void Open(Derived* u, int* user);
};

// FUNCTION: 00660220
void UserStorage::Open(Derived* u, int* user)
{
    IdHolder* h = u;
    id = h->id;
    opened = false;
    localUser = *user;
    for (int i = 0; i < 3; i++)
        files[i].Open(this, i);
    LogObj* p = g_usLog;
    ready = true;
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
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "opened user storage for local user %d", localUser);
    }
}
