// STATUS: MATCH
// DOES: [Files] Replaces the path of a file by the place where Windows finds it.
// NAME: IO::File::SearchPath
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) unsigned long __stdcall SearchPathW(const wchar_t*, const wchar_t*, const wchar_t*,
                                                                    unsigned long, wchar_t*, wchar_t**);
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
    WS& operator=(const wchar_t* src);                // 0x467860
    void TrimToDirectory();                           // 0x469210
    void ExtractAfterBackslash();                     // 0x4692b0
};

struct PathObj {
    char pad[0x1c];
    WS path;
    void SearchFile();
};

// FUNCTION: 0048b870
void PathObj::SearchFile()
{
    WS dir(path);
    WS name(path);
    dir.TrimToDirectory();
    name.ExtractAfterBackslash();
    wchar_t* filePart;
    wchar_t buf[260];
    unsigned long n = SearchPathW(dir.s, name.s, 0, 0x104, buf, &filePart);
    if (n >= 1 && n <= 0x103)
        path = buf;
}
