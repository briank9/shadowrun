// STATUS: 97.9% - unneeded volatile removed; only the stack slots of the two address-taken ints (4/count and 0/2) are swapped
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);

struct SyncInner {
    char cs[0x18];
    long refcount;
};

struct Guard {
    SyncInner* m;
    Guard(SyncInner* p) { m = p; EnterCriticalSection(p->cs); InterlockedIncrement(&p->refcount); }
    ~Guard() { InterlockedDecrement(&m->refcount); LeaveCriticalSection(m->cs); }
};

#pragma pack(push, 2)
struct Addr10 { char b; char pad[9]; Addr10() { b = 1; } };
struct Addr18 { char b; char pad[17]; Addr18() { b = 1; } };
#pragma pack(pop)

struct Name { int c[16]; Name() { *(char*)c = 0; } };
struct NameBase {
    virtual void f0();
    Name name;
};
struct KeyPair : NameBase {
    virtual void f0();
    Addr10 a;
    Addr18 b;
    KeyPair(const KeyPair& o);
};

struct IdHolder { int id; IdHolder(int i) : id(i) {} };
struct LocalUser : IdHolder, NameBase {
    virtual void f0();
    LocalUser(int i) : IdHolder(i) {}
};

struct Player { char pad[0x394]; int id; };

struct Sub { int v; };
struct Mgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual Player* GetPlayer();
    char pad[0x1cc - 4];
    Sub f1cc;
    void SetLocalUser(LocalUser* u, int z);                                   // 0x710190
    void Init(const unsigned& a, const Sub& b, const int& c, int d, KeyPair kp);  // 0x788c90
};
extern Mgr* g_mgr;   // 0x1277b7c

struct UserSession { bool IsReady(); };   // 0x694b10
extern UserSession g_userSession;          // 0x1940160
extern int g_netBusy;                      // 0x193e588

struct Src {
    char pad0[0x1c];
    unsigned count;
    void Touch(int* idx);   // 0x630780
};
extern Src* g_src;   // 0x1279fd8

struct Race {
    char pad_0[0x18];
    SyncInner inner;
    char pad_34[0xac - 0x34];
    KeyPair key;
    char pad_10c[0x320 - 0x10c];
    int f320;
    char pad_324[0x340 - 0x324];
    double f340;
    double f348;
    void Start();
};

// FUNCTION: 006ef5a0
void Race::Start()
{
    Guard g(&inner);
    Mgr* m = g_mgr;
    Player* p = m->GetPlayer();
    if (g_netBusy == 0 && g_userSession.IsReady()) {
        unsigned a;
        LocalUser u(p->id);
        m->SetLocalUser(&u, 0);
        Src* s = g_src;
        a = 4;
        *(int*)&m->f1cc.v = 1;
        int b;
        if (s->count >= a) {
            b = 0;
            s->Touch(&b);
        }
        a = s->count;
        b = 2;
        m->Init(a, m->f1cc, b, 0, key);
        f340 = f348;
        f320 = 6;
    }
}
