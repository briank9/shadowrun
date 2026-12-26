// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Creates the cache of open menu packages (32 slots) and switches it on.
// NAME: XuiPackageCache_Init
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
extern CriticalSection g_lock;
struct Lock {
    CriticalSection* cs;
    __forceinline Lock(CriticalSection* p) : cs(p) { EnterCriticalSection(p); }
    __forceinline ~Lock() { LeaveCriticalSection(cs); }
};
extern void* __stdcall Allocate(unsigned);
extern void* Fill(void*, int, unsigned);
struct Block {
    char data[0x80];
    static void* operator new(unsigned bytes) { return Allocate(bytes); }
    __forceinline Block() { Fill(this, 0, sizeof(*this)); }
};
extern Block* g_block;
extern int g_ready;

// FUNCTION: 00ba0a9e
long Pool_AllocZeroed0x80()
{
    Lock guard(&g_lock);
    g_block = new Block;
    if (!g_block)
        return 0x8007000e;
    g_ready = 1;
    return 0;
}
