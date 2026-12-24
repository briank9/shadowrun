// STATUS: MATCH
// DOES: [Network] Dedicated server: reads the settings and the known players, from the usual files or from the file given at the start.
// NAME: sr::DSManager::LoadFiles
// FILLER: no-code knobs: J_() value join, and __assume(copy.s == cs) after Load, which tells the compiler that the string pointer did not change, so it stays in a register.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall SHGetFolderPathW(void* hwnd, int csidl, void* token, unsigned flags, wchar_t* path);
extern "C" __declspec(dllimport) int __stdcall Imp_A(int);
extern "C" __declspec(dllimport) int __stdcall Imp_B(int);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
template<int K> struct WST {
    wchar_t* s;
    long* Rc() const { return (long*)(s - 2); }
    WST(const wchar_t* p);                        // 0x467320
    template<int J> WST(const WST<J>& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    WST& operator=(const WST<2>& o) throw();      // 0x4012a8
    ~WST() {
        if (K == 0) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 2, g_heap); }
        else if (K == 1) { if (s != 0) { long* rc = Rc(); if (InterlockedDecrement(rc) == 0) Free(rc); } }
        else { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 2); } }
    }
};
template<int K> WST<2> operator+(const WST<K>& a, const wchar_t* b);   // 0x5c11f0

struct Settings { char pad[0x120]; const wchar_t* path; int mode; };
extern Settings* g_settings;
extern bool g_flag;

struct Shell {
    char pad[0x320];
    int f320;
    char pad2[0x1c];
    double t340;
    double t348;
    __declspec(noalias) void Load(const wchar_t* a, const wchar_t* b);  // 0x6f0ea0
    void Load2(const wchar_t* a);                   // 0x6f1a80
    void LoadProfilePaths();
    void SetMode(int m) { f320 = m; }
};

// FUNCTION: 006f2010 ?LoadProfilePaths@Shell@@QAEXXZ
void Shell::LoadProfilePaths()
{
    Settings* s = g_settings;
    if (g_flag) { t340 = t348; f320 = 1; } else { t340 = t348; f320 = 0; }
    switch (s->mode) {
    case 1:
        Load(s->path, s->path);
        Imp_B(Imp_A(0));
        break;
    case 2:
        Load(s->path, s->path);
        break;
    case 3:
        Load2(s->path);
        Imp_B(Imp_A(0));
        break;
    default: {
        wchar_t buf[260];
        SHGetFolderPathW(0, 0x801a, 0, 0, buf);
        WST<0> base(buf);
        base = base + L"\\Microsoft\\Shadowrun";
        WST<1> copy(base);
        base = base + L"\\DedicatedServer.ini";
        copy = copy + L"\\Players.ini";
        wchar_t* cs = copy.s; Load(base.s, cs); __assume(copy.s == cs);
        break;
    }
    }
    Load2(0);
}
