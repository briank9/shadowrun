// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the five tables of all sound objects by number, with their locks, and frees the memory if asked to.
// NAME: Wwise::Index_DeletingDestructor
struct CRITICAL_SECTION { int pad[6]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION*);
struct Lock {
    CRITICAL_SECTION cs;
    __forceinline ~Lock() { DeleteCriticalSection(&cs); }
};
struct Sub {
    Lock lock;
    char pad[0x80];
};
struct Base {
    virtual ~Base() {}
};
struct CriticalPool : Base {
    Sub s0, s1, s2, s3, s4;
    char tail[0x2c];
    static void operator delete(void* p, unsigned sz);
    CriticalPool();
    __forceinline virtual ~CriticalPool() {}
};
// FUNCTION: 009a6eb0 ??_GCriticalPool@@UAEPAXI@Z
CriticalPool::CriticalPool() {}
