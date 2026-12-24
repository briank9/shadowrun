// STATUS: MATCH
// DOES: [Network] Creates the manager for dedicated servers with its starting values.
// NAME: sr::DSManager::DSManager
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern void* vt_006f25e0_a;  // 0xf421a4
extern void* vt_006f25e0_b;  // 0xf0cc38

struct Lock {
    int cs[6];
    int owner;
    Lock() { InitializeCriticalSection(cs); owner = 0; }
};

struct Head {
    void* vt;
    int a, b, c, d;
    int pad14;
    Head() { *(volatile int*)&a = 0; *(volatile int*)&b = 0; *(volatile int*)&c = 0; *(volatile int*)&d = 0; vt = &vt_006f25e0_a; }
};

#define DW(off, v) *(volatile int*)(p + (off)) = (v)
#define BY(off, v) *(volatile char*)(p + (off)) = (v)
#define DB(off, v) *(volatile double*)(p + (off)) = (v)
#define PDW(off, v) *(int*)(p + (off)) = (v)
#define PBY(off, v) *(char*)(p + (off)) = (v)
#define PDB(off, v) *(double*)(p + (off)) = (v)
#define VT(off, sym) *(void* volatile*)(p + (off)) = (void*)&(sym)

namespace Netlib {
struct Pair { int a, b; Pair() { *(volatile int*)&a = 0; *(volatile int*)&b = 0; } };
struct AddrBase { char name[0x40]; AddrBase() { name[0] = 0; } };
struct Address : AddrBase { virtual void f(); };
struct KeyPair : Head {
    Lock lk;          // 0x18
    int pad34[(0x50 - 0x34) / 4];
    Pair pr;          // 0x50
    int pad58[(0xac - 0x58) / 4];
    Address addr;     // 0xac
    KeyPair();
};
}

// FUNCTION: 006f25e0 ??0KeyPair@Netlib@@QAE@XZ
Netlib::KeyPair::KeyPair() {
    char* p = (char*)this;
    BY(0xf0, 1);
    BY(0xfa, 1);
    DW(0x10c, 0);
    DW(0x110, 0);
    DW(0x114, 0);
    DW(0x11c, 0);
    DW(0x120, 0);
    DW(0x248, 0);
    DW(0x24c, 0);
    DW(0x250, 0);
    DW(0x254, 0);
    DW(0x338, 0);
    BY(0x368, 1);
    PDW(0x38, 0);
    PDW(0x330, 0);
    PBY(0x40, 0);
    PBY(0x328, 0);
    PDW(0x320, 0);
    PBY(0x32c, 0);
    PBY(0x369, 0);
    PBY(0x36a, 0);
    PBY(0x36b, 0);
    PBY(0x36c, 0);
    PDB(0x340, 0.0);
    PDB(0x348, 0.0);
    PDB(0x350, 0.0);
    PDB(0x358, 0.0);
    PDW(0x324, 8);
}
