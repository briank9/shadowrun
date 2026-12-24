// STATUS: MATCH
// DOES: [Network] Waits for a user who is signed in to LIVE and then starts the LIVE service for dedicated servers.
// NAME: sr::DSManager::StartService
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) int __stdcall ShowWindow(void* h, int n);
extern "C" __declspec(dllimport) int __cdecl rand(void);

struct Key8 { int a; int b; };
struct Key16 { __int64 a; __int64 b; };
struct Keys { Key8 k8; Key16 k16; };
#pragma pack(push, 2)
struct Name { char s[32]; };
struct Desc { int a; int b; short c; Name name; };
#pragma pack(pop)
int __stdcall Ordinal_5238(Key8* a, Key16* b);
int __stdcall Ordinal_5236(Desc* d, void* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned n, void* heap);
extern void* g_netHeap;                          // 0x1942e58
extern bool g_netEnabled;                        // 0x1942c0c
extern void* g_hwnd;                             // 0x193da68

struct ObfField { int Decode(); };               // 0x4ea990
struct Profile { char pad_0[0x370]; ObfField name; };
struct ProfileMgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual Profile* GetProfile();               // +0x90
};
extern ProfileMgr* g_profileMgr;                 // 0x1277b7c
struct Slots { char pad_0[0x24]; int slot[4]; char pad_34[0x2d0 - 0x34]; unsigned cur; };
extern Slots* g_slots;                           // 0x1279fd8
struct Audio { void SetModeValue(int a, int b); short Checksum(); };   // 0x67c110 / 0x679e10
extern Audio* g_audio;                           // 0x1278c34

struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
struct SyncInner {
    char cs[0x18];
    long refcount;
    void Lock() { EnterCriticalSection(cs); InterlockedIncrement(&refcount); }
    void Unlock() { InterlockedDecrement(&refcount); LeaveCriticalSection(cs); }
};
struct SyncLock {
    SyncInner* s;
    SyncLock(SyncInner* p) { s = p; p->Lock(); }
    ~SyncLock() { s->Unlock(); }
};

#pragma pack(push, 2)
template<class T> struct Field {
    bool a;
    bool b;
    T v;
    __forceinline void Set(const T& x) { a = false; v = x; b = false; }
};
struct Conn {
    virtual void v0();
    bool ready;                                  // +4
    char pad_5[0x44 - 5];
    Field<Key8> addr;                            // +0x44
    Field<Key16> key;                            // +0x4e
    __forceinline void Set(const Keys& r) {
        addr.Set(r.k8);
        key.Set(r.k16);
        if (!ready) v0();
    }
};
#pragma pack(pop)
#pragma pack(push, 2)
struct Session;
void __cdecl Console_WriteLineW(Session* s, const wchar_t* fmt, ...);
struct Session {
    char pad_0[0x18];
    SyncInner inner;
    bool f34;
    char pad_35[3];
    void* f38;
    int f3c;
    char pad_40[0x4c - 0x40];
    int f4c;
    char pad_50[0x60 - 0x50];
    char f60[8];
    unsigned f68;
    char pad_6c[0xac - 0x6c];
    Conn conn;                                   // +0xac
    char pad_10c[0x2d8 - 0x10c];
    unsigned f2d8;
    unsigned f2dc;
    char pad_2e0[4];
    short f2e4;
    char pad_2e6[0x320 - 0x2e6];
    int f320;
    char pad_324[5];
    char f329;
    char f32a;
    char f32b;
    char pad_32c[4];
    int f330;
    char pad_334[0x340 - 0x334];
    double f340;
    double f348;
    char pad_350[0x360 - 0x350];
    int f360;
    int f364;
    void InitDirs();                             // 0x6f0060
    void LoadProfilePaths();                     // 0x6f2010
    int TryEnterState2();
};
#pragma pack(pop)

// FUNCTION: 006f22a0
int Session::TryEnterState2()
{
    bool found;
    unsigned idx;
    SyncLock lock(&inner);
    Slots* sl = g_slots;
    idx = 0;
    found = false;
    Profile* p = g_profileMgr->GetProfile();
    if (p == 0)
        return 1;
    unsigned i = sl->cur;
    if (i < 4) {
        if (sl->slot[i] == 2) {
            idx = i;
            found = true;
        }
    } else {
        hkBool done = false;
        i = 0;
        do {
            if (done) break;
            if (!(i < 4)) { done = true; continue; }
            if (sl->slot[i] == 2) {
                idx = i;
                found = true;
                break;
            }
            i++;
        } while (true);
    }
    if (g_netEnabled && f348 - f340 > 100.0) {
        Console_WriteLineW(this, L"%s", p->name.Decode());
        f340 = f348;
        f320 = 0xc;
    }
    if (!found)
        return 0;
    InitDirs();
    LoadProfilePaths();
    if (g_netEnabled && f360 != 0)
        g_audio->SetModeValue(1, f364);
    __declspec(align(8)) Keys ks;
    Ordinal_5238(&ks.k8, &ks.k16);
    conn.Set(ks);
    f2e4 = g_audio->Checksum();
    f3c = 0xe;
    f38 = Mem_AllocWithTlsHeap(0xe, g_netHeap);
    f330 = 0;
    unsigned r = f2d8 != 0 ? rand() % f2d8 : 0;
    f340 = f348;
    f68 = idx;
    f2dc = r;
    f4c = 0;
    f32a = 1;
    f329 = 1;
    f32b = 1;
    f320 = 2;
    Name n = { "LocatorV1.4D5307D6.RTP.*" };
    Desc d = { 0x4d5307d6, 0x4d530818, 1000, n };
    int res = Ordinal_5236(&d, f60);
    if (res == 0) {
        f34 = true;
        if (g_netEnabled) {
            f320 = 5;
            f340 = f348;
            ShowWindow(g_hwnd, 0);
        }
    }
    return res;
}
