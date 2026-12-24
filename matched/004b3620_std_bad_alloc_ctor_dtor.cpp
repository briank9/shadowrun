// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates an animation whose speed follows the movement.
// NAME: Anim::AnimSpeedHolder::Create
// Factory for Anim::AnimSpeedHolder: new (class op new -> Mem_AllocWithTlsHeap, bad_alloc on null),
// base AnimHolder(classData) ctor out of line, then derived vptr + zeroed members +0x94..+0xa1.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_tlsHeap;
extern void* g_01277a58;

namespace Anim {
struct AnimHolder {
    virtual void v0();
    int pad_4[36];
    AnimHolder(void* cd);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct AnimSpeedHolder : AnimHolder {
    float f94;   // +0x94
    int f98;     // +0x98
    float f9c;   // +0x9c
    char fa0;    // +0xa0
    char fa1;    // +0xa1
    short pad_a2; int pad_a4;
    AnimSpeedHolder(void* cd) : AnimHolder(cd) { fa0 = 0; fa1 = 0; f98 = 0; f9c = 0.0f; f94 = 0.0f; }
    virtual void v0();
};
}

// FUNCTION: 004b3620
Anim::AnimSpeedHolder* Create_AnimSpeedHolder()
{
    return new Anim::AnimSpeedHolder(g_01277a58);
}
