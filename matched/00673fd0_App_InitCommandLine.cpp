// STATUS: MATCH (plain check.py 100%; ltcg.py gives 94.5%: only the EH state-0 store is scheduled before the s.m load/test instead of after
// DOES: [App] Asks the Windows Game Explorer whether the parental controls allow this game.
// NAME: App_CheckParentalControls
struct GUID_ { unsigned long a; unsigned short b, c; unsigned char d[8]; };
struct IUnknown_;
extern "C" __declspec(dllimport) long __stdcall CoCreateInstance(const GUID_& clsid, IUnknown_* outer,
    unsigned long ctx, const GUID_& iid, void** ppv);
extern "C" __declspec(dllimport) wchar_t* __stdcall GetCommandLineW();
extern "C" __declspec(dllimport) wchar_t** __stdcall CommandLineToArgvW(const wchar_t* cmd, int* argc);
extern "C" __declspec(dllimport) unsigned long __stdcall GetFullPathNameW(const wchar_t* name,
    unsigned long n, wchar_t* buf, wchar_t** part);

extern const GUID_ g_clsid;
extern const GUID_ g_iid;

extern "C" __declspec(dllimport) wchar_t* __stdcall SysAllocString(const wchar_t* s);
void __stdcall _com_issue_error(long hr);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct bad_alloc_ { bad_alloc_(); };

struct BStrData {
    wchar_t* wstr;
    char* str;
    unsigned long rc;
    BStrData(const wchar_t* s) : str(0), rc(1) {
        wstr = SysAllocString(s);
        if (wstr == 0 && s != 0)
            _com_issue_error(0x8007000e);
    }
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
        if (p == 0) throw bad_alloc_();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    void Release() throw();
};

struct BStr {
    BStrData* m;
    __declspec(noinline) BStr(const wchar_t* s) : m(new BStrData(s)) {}
    ~BStr() throw() { if (m) { m->Release(); m = 0; } }
    operator wchar_t*() const { return m ? m->wstr : 0; }
};

struct ICmd {
    virtual long __stdcall QueryInterface(const GUID_&, void**) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall s3() = 0;
    virtual long __stdcall s4() = 0;
    virtual long __stdcall s5() = 0;
    virtual long __stdcall Run(wchar_t* path, int* result) = 0;
};

// FUNCTION: 00673fd0
bool App_InitCommandLine()
{
    bool r = true;
    ICmd* p = 0;
    if (CoCreateInstance(g_clsid, 0, 1, g_iid, (void**)&p) >= 0 && p != 0) {
        int argc;
        wchar_t** argv = CommandLineToArgvW(GetCommandLineW(), &argc);
        wchar_t path[260];
        path[0] = 0;
        GetFullPathNameW(argv[0], 0x104, path, 0);
        BStr s(path);
        int result;
        if (p->Run(s, &result) >= 0)
            r = result == 1;
        p->Release();
    }
    return r;
}
