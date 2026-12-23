// STATUS: MATCH
// DOES: [Data] Returns the name of the most recently written file in a list of file names in one directory.
// NOTE: __declspec(noalias) on operator+= stands for what link-time code generation knew: it does not keep the address of path.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct WS {
    char* s;
    WS() : s(0) {}
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
    long* Rc() const { return (long*)(s - 4); }
    WS& operator=(const WS& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    __declspec(noalias) WS& operator+=(const char* p);   // 0045cc40
};

__int64 w_GetFileAttributesExA(const char* path);

struct FileList {
    int pad_0;
    WS dir;           // +4
    int pad_8[4];
    int count;        // +0x18
    int reserved;     // +0x1c
    WS* names;        // +0x20

    WS FindNewest();
};

// FUNCTION: 00491eb0
WS FileList::FindNewest() {
    if (count == 0)
        return WS();
    int best = 0;
    WS path(dir);
    path += names[0].s;
    __int64 bestTime = w_GetFileAttributesExA(path.s);
    for (int i = 1; i < count; ++i) {
        path = dir;
        path += names[i].s;
        __int64 t = w_GetFileAttributesExA(path.s);
        if (t > bestTime) {
            best = i;
            bestTime = t;
        }
    }
    return names[best];
}
