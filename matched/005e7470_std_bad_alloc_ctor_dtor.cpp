// STATUS: MATCH
// operator= of a struct holding floats/ints/short and an owned 0x30-byte block of 11 floats (deep copy).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Copies an area of the path search.
// NAME: gaia::AIMap::PositionInfo::CopyFrom
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct __declspec(align(16)) Block {
    float f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10;
    Block& operator=(const Block& o) {
        f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; f4 = o.f4; f5 = o.f5;
        f6 = o.f6; f7 = o.f7; f8 = o.f8; f9 = o.f9; f10 = o.f10;
        return *this;
    }
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Obj {
    int pad0;
    Block* blk;      // 0x04
    float a, b, c, d; // 0x08
    int e;           // 0x18
    short s;         // 0x1c
    int g;           // 0x20
    Obj& operator=(const Obj& o);
};

// FUNCTION: 005e7470
Obj& Obj::operator=(const Obj& o)
{
    a = o.a; b = o.b; c = o.c; d = o.d;
    e = o.e;
    g = o.g;
    s = o.s;
    if (blk) {
        Mem_FreeOrRelease(blk, DAT_011e86d8);
        blk = 0;
    }
    if (o.blk == 0) {
        blk = 0;
        return *this;
    }
    blk = new Block;
    *blk = *o.blk;
    return *this;
}
