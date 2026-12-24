// STATUS: MATCH
// DOES: [Network] Once a second opens or closes the files on LIVE when a user signs in or out, and moves their transfers on.
// NAME: Netlib::UserStorageManager::Update
// NOTE: Tn(x) = x ? x : x emits no code; the bool class keeps the loop test at the top
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };
struct UserId { unsigned a; unsigned b; };
__forceinline bool operator!=(const UserId& x, const UserId& y) { return x.a != y.a || x.b != y.b; }

extern "C" unsigned __stdcall XUserGetSigninState(unsigned idx);         // 0xbbb35c
extern "C" unsigned __stdcall XUserGetXUID(unsigned idx, UserId* xuid);  // 0xbbb33e

struct Time {
    unsigned __int64 v;
    Time() {}
    Time(const Time& o) : v(o.v) {}
};
Time __cdecl Time_Now();                       // 0x6325a0
struct Timer {
    Time last;
    bool Check(const Time& t) {
        unsigned __int64 n = t.v;
        unsigned __int64 l = last.v;
        if (l != 0x8000000000000000ULL && (unsigned)n - (unsigned)l < 1000)
            return false;
        last.v = n;
        return true;
    }
};

struct NameBase {
    char c0, c1, c2, c3;
    int name[0x10];
    NameBase() { c0 = 0; }
};
struct UserIdentifier : NameBase {
    virtual void v0();
    UserId id;                                 // +0x48
    UserIdentifier(const UserId& x) { id = x; }
};

struct StorageFile {
    char pad_0[0x458];
    void Pump();                               // 0x660410
};

struct UserStorage {
    int pad_0;
    bool opened;                               // +4
    char pad_5[0x48 - 5];
    UserId id;                                 // +0x48
    int localUser;                             // +0x50
    int pad_54;
    StorageFile files[3];                      // +0x58
    bool ready;                                // +0xd60
    char pad_d61[7];
    void Open(UserIdentifier* u, int* user);   // 0x660220
    void Close();                              // 0x660330
};

struct Cfg { char pad[0x2d0]; unsigned localUser; };
extern Cfg* g_cfg;                             // 0x1279fd8

struct UserStorageMgr {
    Timer timer;
    UserStorage slots[4];
    void Update();
};

// FUNCTION: 00660c30
void UserStorageMgr::Update()
{
    if (!timer.Check(Time_Now()))
        return;
    unsigned i = 0;
    UserStorage* p = slots;
    hkBool done = false;
    do {
        if (done) break;
        if (i >= 4) { done = true; continue; }
        if (XUserGetSigninState(i) != 2 && p->ready)
            p->Close();
        i++;
        p++;
    } while (true);
    unsigned idx = Tn(g_cfg)->localUser;
    if (idx < 4) {
        int user = idx;
        if (XUserGetSigninState(idx) != 2) return;
        UserStorage* s = &slots[idx];
        UserId xuid;
        XUserGetXUID(idx, &xuid);
        if (s->ready) {
            if (xuid != s->id)
                s->Close();
            if (s->ready)
                goto pump;
        }
        {
            UserIdentifier u(xuid);
            s->Open(&u, &user);
        }
    pump:
        for (int j = 0; j < 3; j++)
            s->files[j].Pump();
    }
}
