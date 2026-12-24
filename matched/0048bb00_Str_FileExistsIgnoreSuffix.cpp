// STATUS: MATCH
// DOES: [Files] Returns whether a file exists; a part of the path in braces is ignored.
// NAME: File_Exists_0048bb00
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

struct WS {
    wchar_t* s;
    operator const wchar_t*() const { return s; }
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};
struct Utf8 {
    char* s;
    Utf8(const char* src);
    long* Rc() const { return (long*)((char*)s - 4); }
    ~Utf8() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};
WS String_AssignFromUtf8(const Utf8& src);
bool File_ExistsIgnoreSuffix(const wchar_t* path);

// FUNCTION: 0048bb00
bool Str_FileExistsIgnoreSuffix(const char* path)
{
    Utf8 u(path);
    return File_ExistsIgnoreSuffix(String_AssignFromUtf8(u));
}
