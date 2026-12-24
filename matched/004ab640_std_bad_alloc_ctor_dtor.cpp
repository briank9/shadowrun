// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates a blender that picks animations by movement speed within limits.
// NAME: Anim::AnimLimitedSpeedBlender::Create
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_01277b28;
extern int g_01277a1c;

namespace Anim {
struct AnimSpeedBlender {
    int pad_4[0x50 / 4];
    AnimSpeedBlender(int g);
    virtual ~AnimSpeedBlender();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_01277b28);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
struct AnimLimitedSpeedBlender : AnimSpeedBlender {
    float f54;
    float f58;
    int f5c;
    int f60;
    int pad_64[(0x8c - 0x64) / 4];
    AnimLimitedSpeedBlender(int g) : AnimSpeedBlender(g), f54(0.2f) { f60 = 0; f58 = 0.0f; f5c = -1; }
    virtual ~AnimLimitedSpeedBlender();
};
}

// FUNCTION: 004ab640
Anim::AnimLimitedSpeedBlender* Create_AnimLimitedSpeedBlender()
{
    return new Anim::AnimLimitedSpeedBlender(g_01277a1c);
}
