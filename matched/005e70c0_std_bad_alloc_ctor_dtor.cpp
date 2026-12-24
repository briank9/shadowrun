// STATUS: MATCH
// gaia::AIMap_PositionInfo ctor (sister of 005e7470 operator= and 005e6e10 dtor).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates an area for the path search from the box of an object, with its weight and kind.
// NAME: gaia::AIMap::PositionInfo::PositionInfo_FromBox
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct __declspec(align(16)) Block {
    float f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10;
    Block& operator=(const Block& o) {
        f4 = o.f4; f5 = o.f5; f6 = o.f6; f7 = o.f7; f8 = o.f8; f9 = o.f9; f10 = o.f10;
        f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3;
        return *this;
    }
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Block& o) { x = o.f0; y = o.f1; z = o.f2; return *this; }
};

struct Id {
    Id(int v) { Set(v); }
    Id* Set(int v);           // 0x4e8df0
    unsigned h;
};

namespace gaia {
struct AIMap_PositionInfo {
    Block* blk;       // 0x04
    Vec3 pos;         // 0x08
    float d;          // 0x14
    int e;            // 0x18
    short s;          // 0x1c
    Id id;            // 0x20
    AIMap_PositionInfo(const Block& p, int e_, const Id* pid, short s_);
    virtual ~AIMap_PositionInfo();
};

// FUNCTION: 005e70c0
AIMap_PositionInfo::AIMap_PositionInfo(const Block& p, int e_, const Id* pid, short s_) : id(0xff) {
    pos = p;
    pos.y = (float)(pos.y - p.f9) + 0.15000000596046448;
    d = p.f3;
    e = e_;
    id = *pid;
    s = s_;
    if (p.f8 * 2.0 > p.f3 && p.f9 * 2.0 > p.f3 && p.f10 * 2.0 > p.f3) {
        blk = 0;
        return;
    }
    blk = new Block;
    *blk = p;
}
}
