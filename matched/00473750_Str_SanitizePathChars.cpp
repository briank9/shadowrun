// STATUS: 83.1% eax/ecx/edx rotation in the three inlined WS releases + ret-ptr lea reg (shapes right in a 78.9% variant: String dtor nested Free(p-4))
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void Free(void* q) { Mem_FreeOrRelease(q, g_heap); }
struct String {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    ~String() { if (p != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap); }
    String& operator=(const String& o) {
        if (p != 0) { if (InterlockedDecrement(Rc()) == 0) Free(p - 4); }
        p = o.p;
        if (p != 0) InterlockedIncrement(Rc());
        return *this;
    }
    void ReplaceChar(char a, char b);
};
struct CStr {
    char* p;
    CStr(const char* s);
    long* Rc() const { return (long*)(p - 4); }
    ~CStr() { if (p != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap); }
};
String operator+(const CStr& a, const char* b);
struct Single { int a; const char* name; };
Single* Singleton_GetLazy();
// FUNCTION: 00473750
int Str_SanitizePathChars(String& s) {
    s = CStr(Singleton_GetLazy()->name) + "xxx";
    s.ReplaceChar(' ', '_');
    s.ReplaceChar('/', '-');
    s.ReplaceChar(':', '-');
    return 0;
}
