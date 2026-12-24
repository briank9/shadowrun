// STATUS: MATCH
// DOES: [Debug] Writes all collected errors to a stream.
// NAME: ErrorList::Print
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char*, unsigned int);
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct WS { wchar_t* s; };

struct NS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~NS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};
NS String_AssignFromWide(const WS& w);               // 0x469760

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const char* p, unsigned int n);
};

inline Stream& operator<<(Stream& s, const char* str)
{
    unsigned int n = strnlen(str, 0x7fffffff);
    if (n) s.Write(str, n);
    return s;
}

struct ErrorList {
    int pad0;
    WS* data;
    int cap;
    int count;
    const WS& Get(int i) const { return data[i]; }
    void Print(Stream& s);
};

// FUNCTION: 0048e6e0
void ErrorList::Print(Stream& s)
{
    s << "ERRORS:\r\n";
    for (int i = 0; i < count; i++) {
        s << "    ";
        s << String_AssignFromWide(Get(i)).s;
        s << "\r\n";
    }
}
