// STATUS: MATCH
// DOES: [Data] Finds a section of a settings file and reports an error when it is missing.
// NAME: ConfigFile::GetRequiredPage
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
int Stub_ReturnZero_004811c0(const wchar_t* fmt, ...);

struct WS {
    wchar_t* s;
    operator const wchar_t*() const { return s; }
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};
struct Utf8 { char* s; };
WS String_AssignFromUtf8(const Utf8& src);

struct StrList { int FindIndex(const WS& name); };
struct Page;

struct PageMgr {
    char pad_0[0xc];
    StrList names;      // +0xc
    int pad_10;
    Page** pages;       // +0x14
    char pad_18[0xc];
    Utf8 title;         // +0x24
    Page* GetRequiredPage(const WS& name);
};

// FUNCTION: 004775b0
Page* PageMgr::GetRequiredPage(const WS& name) {
    int i = names.FindIndex(name);
    Page* p = (i != -1) ? pages[i] : 0;
    if (p == 0) {
        if (Stub_ReturnZero_004811c0(L"%s: [%s] is a required page!", (const wchar_t*)String_AssignFromUtf8(title), (const wchar_t*)name))
            __debugbreak();
    }
    return p;
}
