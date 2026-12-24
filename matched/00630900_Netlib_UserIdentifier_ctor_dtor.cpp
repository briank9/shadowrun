// STATUS: MATCH
// DOES: [Network] Compares the users who are signed in with the noted ones and signs them in or out.
// NAME: Netlib::UserManager::UpdateSignIn
// Refresh sign-in state and user IDs, including account changes within an active slot.
extern "C" void _ReadBarrier();
#pragma intrinsic(_ReadBarrier)

void NetLock_Enter();
void NetLock_Leave();
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};
void Net_BuildMachineMoniker();

typedef unsigned __int64 XUID;
extern "C" int __stdcall XUserGetSigninState(unsigned index);
extern "C" int __stdcall XUserGetXUID(unsigned index, XUID* out);
extern "C" int __stdcall XUserGetName(unsigned index, char* dst, unsigned size);
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);
extern "C" __declspec(dllimport) int __cdecl mbstowcs_s(unsigned*, wchar_t*, unsigned, const char*, unsigned);
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t*, unsigned, const wchar_t*, unsigned);
void* __cdecl Zero_Bytes(void*, int, unsigned);

struct WName32 {
    wchar_t buf[32];
    void CopyName(const wchar_t* src) {
        Zero_Bytes(this, 0, 0x40);
        wcsncpy_s(buf, 32, src, 31);
        buf[31] = 0;
    }
};

#pragma pack(push, 4)
namespace Netlib {
struct IdData {
    char name[0x40];
    int pad;
    IdData() { name[0] = 0; }
};
struct UserIdentifier : IdData {
    virtual void Format();
    XUID value;
    UserIdentifier(const XUID& x) {
        value = x;
        UserIdentifier* p = this;
        p->Format();
    }
    const char* Str() {
        if (!name[0]) Format();
        return name;
    }
    bool operator!=(const UserIdentifier& rhs) const {
        return value != rhs.value;
    }
};
}

#pragma pack(pop)
struct CS { void Enter(); void Leave(); };
CS* GetCS();
struct LogCfg { char pad[0x20c]; int level; };
struct LogObj {
    int pad;
    LogCfg* cfg;
    int level;
    void Assign(int, const char*);
    LogObj(int a, const char* n) { Assign(a, n); }
};
void Log_FormatMessage(LogObj*, const char*, ...);
extern LogObj* g_statusLog;

__forceinline LogObj* StatusLog() {
    LogObj* p = g_statusLog;
    if (!p) {
        GetCS()->Enter();
        p = g_statusLog;
        if (!p) {
            static LogObj s(1, "network:status");
            p = &s;
            g_statusLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct UserIndex {
    UserIndex() {}
    unsigned value;
    UserIndex(unsigned i) : value(i) {}
};

struct UserMgr {
    char pad_0[0x24];
    int signedIn[5];
    Netlib::UserIdentifier users[4];
    char pad_178[0x2d0 - 0x178];
    unsigned last;
    bool isNew;
    void SignOut(const UserIndex& index);
    void GoOnline(const UserIndex& index);
    void GoOffline(const UserIndex& index);
    void Activate(const UserIndex& index);
    void Init(const UserIndex& index, int state, Netlib::UserIdentifier* id, WName32* tag, bool local);
    void UpdateSignIn();
};

// FUNCTION: 00630900
void UserMgr::UpdateSignIn() {
    NetLock lock;
    // Each call that takes a slot by reference has a separate temporary.
    UserIndex init, changed, offline, active, online, removed;
    XUID currentId, previousId;
    for (int i = 0; i < 4; ++i) {
        int state = XUserGetSigninState(i);
        bool local = isNew;
        if (state && signedIn[i] == state) {
            XUserGetXUID(i, &previousId);
            Netlib::UserIdentifier prev(previousId);
            if (users[i] != prev)
                SignOut(changed = i);
        }
        int old = signedIn[i];
        if (old == 1 && state == 2 && !local) {
            GoOnline(online = i);
        } else if (signedIn[i] == 2 && state == 1 && !local) {
            GoOffline(offline = i);
        } else if (old != state) {
            bool activate = false;
            if (last < 4 && !local && (_ReadBarrier(), last == i))
                activate = true;
            if (old)
                SignOut(removed = i);
            if (state) {
                XUserGetXUID(i, &currentId);
                Netlib::UserIdentifier id(currentId);
                char name[32];
                wchar_t wname[32];
                XUserGetName(i, name, 32);
                unsigned n = strnlen(name, 32);
                unsigned converted;
                mbstowcs_s(&converted, wname, 32, name, n + 1);
                wname[n] = 0;
                WName32 tag;
                tag.CopyName(wname);
                LogObj* log = StatusLog();
                int threshold = log->cfg->level;
                if (log->level >= threshold)
                    Log_FormatMessage(log, "signing in user index=%d, identifier=%s, gamertag=%S", i, id.Str(), tag.buf);
                Init(init = i, state, &id, &tag, false);
            }
            if (activate && signedIn[i])
                Activate(active = i);
        }
    }
    Net_BuildMachineMoniker();
}
