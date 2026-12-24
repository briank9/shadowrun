// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Reads the list of achievements of the chosen user from LIVE when he is signed in.
// NAME: Netlib::UserManager::ReadAchievements
// FILLER: J_ (x ? x : x) on the active flag makes no code; it only fixes the register order after the test.
// FUNCTION: 00630400
typedef void* HANDLE;
extern "C" __declspec(dllimport) int __stdcall CloseHandle(HANDLE h);
// XUserCreateAchievementEnumerator
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct XUID8 { unsigned __int64 v; };
extern "C" unsigned long __stdcall Ordinal_5280(unsigned long, unsigned long, unsigned __int64,
                                                unsigned long, unsigned long, unsigned long, unsigned long*, HANDLE*);
extern "C" unsigned long __stdcall Ordinal_5256(HANDLE, void*, unsigned long, void*, void*);

static inline unsigned long CreateEnum(unsigned long i, XUID8 x, unsigned long* pcb, HANDLE* ph) {
    return Ordinal_5280(0, i, x.v, 0x20, 0, 0x32, pcb, ph);
}
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned long size, MemTag tag);
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct SessEntry {
    char pad_0[0x48];
    XUID8 xuid;    // +0x48
};

struct XSession {
    char pad_0[0x1c];
    int idx;                    // +0x1c
    char pad_20[0x38 - 0x20];
    SessEntry entries[8];       // +0x38, stride 0x50
    char pad_2b8[0x2d8 - 0x2b8];
    void* buf;                  // +0x2d8
    HANDLE h;                   // +0x2dc
    unsigned char flag;         // +0x2e0
    char pad_2e1[3];
    char ov[4];                 // +0x2e4
    bool IsActive(int i) { return ((volatile bool*)this)[i + 1]; }
    void RebindHandle();
};

void XSession::RebindHandle() {
    int i = idx;
    flag = 1;
    if (J_(IsActive(i))) { // FILLER: see the header
        SessEntry* const& e = &entries[i];
        unsigned long size = 0;
        XUID8 xuid = e->xuid;
        if (Ordinal_5280(0, i, xuid.v, 0x20, 0, 0x32, &size, &h) == 0 && size != 0) {
            if (buf) {
                Allocator* a = g_allocator;
                a->Free(buf, MemTag(0x7e));
                buf = 0;
            }
            Allocator* a = g_allocator;
            buf = a->Alloc(size, MemTag(0x7e));
            Ordinal_5256(h, buf, size, ov, 0);
            CloseHandle(h);
        }
    }
}
