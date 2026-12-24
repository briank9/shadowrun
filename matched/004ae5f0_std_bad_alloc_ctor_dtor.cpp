// STATUS: MATCH
// std::bad_alloc::ctor_dtor (004ae5f0): factory `return new Anim::AnimSpeedBlender(g_01277a28);`
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates a blender that mixes animations by movement speed.
// NAME: Anim::AnimSpeedBlender::Create
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_01277b28;
extern int g_01277a28;

namespace Anim {
struct RefObj;
struct BlenderNodeBase {
    int field_4;
    BlenderNodeBase(int a);
    virtual ~BlenderNodeBase();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_01277b28);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
struct AnimSpeedBlender : BlenderNodeBase {
    RefObj* children[6];   // 0x08
    int childCount;        // 0x20
    int maxChildren;       // 0x24
    RefObj* speedSource;   // 0x28
    bool b2c;              // 0x2c
    bool b2d;              // 0x2d
    int f30;               // 0x30
    float f34, f38, f3c, f40; // 0x34..0x40
    int pad44[3];          // 0x44
    int f50;               // 0x50
    AnimSpeedBlender(int a) : BlenderNodeBase(a) {
        childCount = 0;
        maxChildren = 6;
        b2c = false;
        b2d = false;
        f30 = 0;
        f3c = 0.0f;
        f40 = 0.0f;
        f34 = 0.0f;
        f38 = 0.0f;
        f50 = -1;
        speedSource = 0;
    }
    virtual ~AnimSpeedBlender();
};
}

// FUNCTION: 004ae5f0
Anim::AnimSpeedBlender* Create_AnimSpeedBlender()
{
    return new Anim::AnimSpeedBlender(g_01277a28);
}
