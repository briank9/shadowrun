// STATUS: MATCH
// DOES: [Files] Sets the date and time of the last change of a file.
// NAME: File_SetWriteTime
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
typedef void* HANDLE;
struct FILETIME { unsigned long lo; unsigned long hi; };
extern "C" __declspec(dllimport) HANDLE __stdcall CreateFileW(const wchar_t*, unsigned long, unsigned long, void*, unsigned long, unsigned long, HANDLE);
extern "C" __declspec(dllimport) int __stdcall SetFileTime(HANDLE, const FILETIME*, const FILETIME*, const FILETIME*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(HANDLE);
extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

struct WS {
    wchar_t* s;
    explicit WS(const wchar_t* p) { Assign(p); }
    void Assign(const wchar_t* p);
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};
struct Utf8 {
    char* s;
    Utf8(const char* src) { Assign(src); }
    void Assign(const char* src);
    long* Rc() const { return (long*)((char*)s - 4); }
    ~Utf8() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};
WS String_AssignFromUtf8(const Utf8& src);

// FUNCTION: 0048bbd0
void File_SetLastWriteTime(const char* path, unsigned long lo, unsigned long hi)
{
    HANDLE h = CreateFileW(WS(String_AssignFromUtf8(Utf8(path)).s).s, 0x80000000, 1, 0, 3, 0x8000000, 0);
    FILETIME ft;
    ft.lo = lo;
    ft.hi = hi;
    SetFileTime(h, 0, 0, &ft);
    CloseHandle(h);
}
