// STATUS: MATCH
// DOES: [Effects] Creates an empty store for decals of one kind.
// NAME: Adept::DecalSet::DecalSet
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION_* cs);

namespace Adept {

struct RenderBase {
    RenderBase(int a);
    virtual ~RenderBase();
    int pad_4[(0xe0 - 4) / 4];
};

struct DecalList {
    int a, b;          // 0xe0
    int e8, ec;        // 0xe8
    int f0, f4;
    int f8, fc;        // 0xf8
    int f100;
    DecalList() : a(0), b(0), f8(0), fc(0) {}
    ~DecalList();
};

struct PtrPair {
    int a, b;          // 0x104
    PtrPair() : a(0), b(0) {}
    ~PtrPair();
};

struct CritSec {
    CRITICAL_SECTION_ cs;   // 0x10c
    CritSec() { InitializeCriticalSection(&cs); }
    ~CritSec();
};

struct DecalSet : RenderBase {
    DecalList list;    // 0xe0
    PtrPair pp;        // 0x104
    CritSec lock;      // 0x10c
    DecalSet(int a);
    virtual ~DecalSet();
    void Reset();
};

// FUNCTION: 00511110
DecalSet::DecalSet(int a) : RenderBase(a)
{
    list.e8 = 0x555;
    list.ec = 0xe38;
    Reset();
}

}
