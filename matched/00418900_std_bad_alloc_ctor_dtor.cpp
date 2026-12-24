// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Registers a font for the menus from a font file, with a second file for signs that are missing in it.
// NAME: CXUISceneManager::RegisterFont
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* DAT_011e86d8;
extern void* g_readerHeap;                       // 0x11e18b8

inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct WS {
    wchar_t* s;
    WS(const wchar_t* p) { Assign(p); }
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
    WS* Assign(const wchar_t* p);                // 0x467320
};

struct String {
    char* s;
    String() : s(0) {}
    ~String() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
    void ToLower();                              // 0x468fd0
};
struct String2 {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    const char* Str() const { return s; }
    ~String2() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
String2 String_AssignFromWide(const WS& w);      // 0x469760
void String_FormatVarArgs(String* str, const char* fmt, ...);   // 0x4123b0
void Mem_FreeIfNonNull(wchar_t** p);             // 0x452460
long __stdcall Ui_UnregisterCallbackEntry(const wchar_t* name); // 0xb7f829

struct ResInfo { char pad_0[0x18]; unsigned size; char pad_1c[0x2c - 0x1c]; int data; };

struct Reader {
    virtual void __stdcall AddRef();
    virtual void __stdcall Release();
    char owns;
    int refs;
    void* src;
    ResInfo* res;
    int f14, f18, f1c;
    Reader(void* s, const char* path);           // 0x45ca10
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_readerHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
};

struct SceneMgr {
    char pad_0[0x60];
    void* src;                                   // +0x60
    int LoadScenePath(int root, const wchar_t* name, wchar_t** out);   // 0x414780
    int AddFiveAndSetFlag(int a, const wchar_t* p, int c, float d, int e);   // 0x409170
    int AddFivePacked(int a, const wchar_t* p, int c, float d, int e);       // 0x4091d0
    int RegisterScene(const wchar_t* name, const wchar_t* alt, int a3, int a4, float a5, int a6, int a7);
};

// FUNCTION: 00418900
int SceneMgr::RegisterScene(const wchar_t* name, const wchar_t* alt, int a3, int a4, float a5, int a6, int a7)
{
    wchar_t* path = 0;
    bool ok = false;
    int r = LoadScenePath(0, name, &path);
    if (r >= 0) {
    String s;
    {
        WS w(name);
        String_FormatVarArgs(&s, "xuiscenes\\%s", String_AssignFromWide(w).Str());
    }
    s.ToLower();
    Reader* rd = new Reader(src, s.s);
    if (rd->res->data != 0 && rd->res->size > 0) {
        ok = true;
    } else {
        Mem_FreeIfNonNull(&path);
        path = 0;
        rd->Release();
        r = LoadScenePath(0, alt, &path);
        if (r >= 0) {
            {
                WS w(name);
                String_FormatVarArgs(&s, "xuiscenes\\%s", String_AssignFromWide(w).Str());
            }
            s.ToLower();
            rd = ::new Reader(src, s.s);
            if (rd->res->data != 0 && rd->res->size > 0)
                ok = true;
        }
    }
    rd->Release();
    if (ok) {
        if (a6 != 0) {
            if (a7 != 0)
                r = AddFiveAndSetFlag(a3, path, 0, a5, a4);
            else
                r = AddFivePacked(a3, path, 0, a5, a4);
        } else
            r = Ui_UnregisterCallbackEntry(path);
    }
    if (path != 0)
        Mem_FreeIfNonNull(&path);
    }
    return ok ? r : 0x80004005;
}
