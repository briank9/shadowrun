// STATUS: MATCH
// DOES: [Memory] Creates the memory manager of the game with its sixteen block sizes.
// NAME: Heap::Heap
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern "C" void* __cdecl memset(void*, int, unsigned int);
struct CSLock {
    char cs[0x18];
    int x;
    CSLock() { InitializeCriticalSection(cs); }
    ~CSLock() { DeleteCriticalSection(cs); }
};
struct SyncHdr {
    unsigned a : 12;
    unsigned b : 3;
    unsigned c : 1;
    unsigned d : 8;
    unsigned e1 : 5;
    unsigned e2 : 1;
    unsigned e3 : 2;
    SyncHdr() { a = 0; b = 7; c = 0; d = 0; e1 = 0; e2 = 1; e3 = 0; }
};
struct SyncObj {
    SyncHdr hdr;
    int data[0x10];
    CSLock lock;
    CSLock locks[0x10];
    SyncObj(int, int);
};
// FUNCTION: 0048a9b0
SyncObj::SyncObj(int, int) {
    memset(data, 0, 0x40);
}
