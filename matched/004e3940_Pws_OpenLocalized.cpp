// STATUS: MATCH
// DOES: [Audio] Opens the common sound package and the one of the present language.
// NAME: Adept::WSoundIO::OpenPackages
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_strHeap;                          // 0x11e86d8
inline void Free(void* p) { Mem_FreeOrRelease(p, g_strHeap); }

struct String {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    void Assign(const char* p);            // 0x467360
    String(const char* p) { Assign(p); }
    ~String() throw() {
        if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    }
};
struct PathResolver {
    virtual void v0();
    virtual String Resolve(const String& key);           // slot 1
};
extern PathResolver* g_pathResolver;             // 0x126de9c
void* __cdecl w_CreateFileW(const String& name, unsigned long, unsigned long, void*, unsigned long, unsigned long, void*);
int __cdecl Fmt(char* buf, unsigned n, const char* fmt, ...);   // 0x4db6a0

struct AkDeviceSettings {
    unsigned granularity;
    unsigned ioMemSize;
    unsigned schedType;
    unsigned flags;
    float targetTime;
    int threadPrio;
};
namespace AK { struct IAkStreamMgr { static IAkStreamMgr* m_pStreamMgr; }; }
int __cdecl Ak_CreateDevice(AkDeviceSettings* s);   // 0x9d9fb0
struct LangInfo { const wchar_t* code; int d[4]; };
extern LangInfo g_langs[];   // 0x10f07a0
extern unsigned char g_lang;           // 0x1268cf8

__forceinline void* OpenRead(const char* buf) { return w_CreateFileW(g_pathResolver->Resolve(String(buf)), 0x80000000, 1, 0, 3, 0x60000000, 0); }
struct PwsData { int a, b, c; };
struct Pws {
    int pad0;
    int device;          // +4
    char pad8[0x18];
    void* hBase;         // +0x20
    PwsData base;        // +0x24
    void* hLoc;          // +0x30
    PwsData loc;         // +0x34
    void Load(void* h, PwsData* d);   // 0x4e3620
    void Open();
};

// FUNCTION: 004e3940
void Pws::Open()
{
    if (AK::IAkStreamMgr::m_pStreamMgr != 0) {
        AkDeviceSettings s;
        s.ioMemSize = 0x28000;
        s.granularity = 0x320000;
        s.targetTime = 380.0f;
        s.threadPrio = -1;
        s.schedType = 1;
        s.flags = 0;
        device = Ak_CreateDevice(&s);
    }
    char buf[0x105];
    Fmt(buf, 0x104, "base.pws");
    buf[0x104] = 0;
    hBase = w_CreateFileW(g_pathResolver->Resolve(String(buf)), 0x80000000, 1, 0, 3, 0x60000000, 0);
    if (hBase != (void*)-1)
        Load(hBase, &base);
    Fmt(buf, 0x104, "%S.pws", g_langs[g_lang].code);
    buf[0x104] = 0;
    hLoc = w_CreateFileW(g_pathResolver->Resolve(String(buf)), 0x80000000, 1, 0, 3, 0x60000000, 0);
    if (hLoc != (void*)-1) {
        Load(hLoc, &loc);
    } else {
        Fmt(buf, 0x104, "%S.pws", g_langs[0].code);
        buf[0x104] = 0;
        hLoc = w_CreateFileW(g_pathResolver->Resolve(String(buf)), 0x80000000, 1, 0, 3, 0x60000000, 0);
        if (hLoc != (void*)-1)
            Load(hLoc, &loc);
    }
}
