// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* lpCriticalSection);

struct CritSecBase {
    virtual ~CritSecBase() {}
};

struct CritSecObj : CritSecBase {
    char pad[0x188];
    char cs[0x18];

    static void operator delete(void* p, unsigned int sz);
    static void* operator new(unsigned int, void* p) { return p; }
    static void operator delete(void*, void*) {}

    CritSecObj() {}
    virtual ~CritSecObj() {
        DeleteCriticalSection(cs);
    }
};

// FUNCTION: 0x009a45d0 ??_GCritSecObj@@UAEPAXI@Z
CritSecObj* force_dtor() {
    return new (0) CritSecObj;
}
