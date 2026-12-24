// STATUS: MATCH
// DOES: [Network] Puts the dedicated server into the server list of LIVE or brings its entry up to date.
// NAME: sr::DSManager::Advertise
#include <string.h>
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);

struct Key16 { __int64 a; __int64 b; };
int __stdcall Ordinal_5230(int a, int b, int c, int d, Key16 k, int e, int f, int g, int h, int n, void* p, void* q);
int __stdcall Ordinal_1082(void* p);
extern bool g_netEnabled;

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
struct Session {
    char pad_0[0x18];
    SyncInner inner;
    char pad_34[0x68 - 0x34];
    int f68;
    int f6c;
    char pad_70[0x9c - 0x70];
    int f9c;
    int fa0;
    int fa4;
    int fa8;
    char pad_ac[0xf2 - 0xac];
    int ff2;
    int ff6;
    char pad_fa[2];
    Key16 key;                    // +0xfc
    char pad_10c[0x128 - 0x10c];
    char f128[0x2e8 - 0x128];
    char z2e8[0x1c];
    char pad_304[0x324 - 0x304];
    int f324;
    char f328;
    char f329;
    char pad_32a[2];
    char f32c;
    char pad_32d[0x348 - 0x32d];
    double f348;
    double f350;
    char pad_358[0x36a - 0x358];
    char f36a;
    void SetupSessionFields();
    void InitUserId(void* p, bool b);
    int StartUserSession();
};
#pragma pack(pop)

// FUNCTION: 006f04f0
int Session::StartUserSession()
{
    if (g_netEnabled) {
        if (!f329) {
            f350 = f348;
            f324 = 10;
        } else {
            SyncLock lock(&inner);
            f329 = 0;
            memset(z2e8, 0, sizeof(z2e8));
            SetupSessionFields();
            if (!f36a)
                InitUserId(&f68, f328 == 0);
            f36a = 0;
            f32c = 1;
            int r = Ordinal_5230(f68, f6c, ff2, ff6, key, f9c, fa0, fa4, fa8, 0xc, f128, z2e8);
            f350 = f348;
            f324 = 10;
            if (r != 0)
                Ordinal_1082(z2e8);
            return r;
        }
    }
    return 0;
}
