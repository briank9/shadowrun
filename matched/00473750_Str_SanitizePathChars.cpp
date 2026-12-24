// STATUS: MATCH - HeapFree-style inline Free(p - 4) in the string releases
// DOES: [Files] Builds the beginning of a log file name from the names of the computer and the player and replaces characters that file names cannot have.
// NAME: LogFile_BuildPrefix
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void Free(void* q) { Mem_FreeOrRelease(q, g_heap); }
struct String {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    __forceinline ~String() { if (p != 0 && InterlockedDecrement(Rc()) == 0) Free(p - 4); }
    __forceinline String& operator=(const String& o) {
        if (p != 0) if (InterlockedDecrement(Rc()) == 0) Free(p - 4);
        p = o.p;
        if (p != 0) InterlockedIncrement(Rc());
        return *this;
    }
    void ReplaceChar(char a, char b);
};
struct CStr {
    char* p;
    CStr(const char* s);
    const char* c() const { return p; }
    long* Rc() const { return (long*)(p - 4); }
    __forceinline ~CStr() { if (p != 0 && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
};
String operator+(const CStr& a, const char* b);
struct Single { int a; const char* name; const char* Name() const { return name; } };
Single* Singleton_GetLazy();
// FUNCTION: 00473750
int Str_SanitizePathChars(String& s) {
    s = CStr(Singleton_GetLazy()->Name()) + "_";
    s.ReplaceChar(' ', '_');
    s.ReplaceChar('/', '-');
    s.ReplaceChar(':', '-');
    return 0;
}
