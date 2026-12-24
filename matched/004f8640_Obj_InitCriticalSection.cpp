// STATUS: MATCH
// DOES: [Map] Creates an empty map cell.
// NAME: Adept::Cell::Cell
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct Base {
    char pad[0xc0];
    Base(int a);
    ~Base();
};

struct Pair0 {
    int a, b;
    Pair0() : a(0), b(0) {}
    ~Pair0();
};

struct Pair1 {
    int a, b;
    Pair1() : a(0), b(0) {}
    ~Pair1();
};

struct Slot {
    int pad_0;
    void* f4;
    int f8;
    int fc;
    void* Create();
    Slot() { f4 = Create(); f8 = 0; fc = -1; }
    ~Slot();
};

struct CritSec {
    int cs[6];
    CritSec() { InitializeCriticalSection(cs); }
};
struct LockedSlot : Slot {
    CritSec cs;
    int pad_28[2];
    ~LockedSlot();
};

struct Obj : Base {
    Pair0 p0;          // 0xc0
    Pair1 p1;          // 0xc8
    Slot s0;           // 0xd0
    LockedSlot ls;     // 0xe0
    Slot s1;           // 0x110
    Obj(int a);
};

// FUNCTION: 004f8640
Obj::Obj(int a) : Base(a)
{
}
