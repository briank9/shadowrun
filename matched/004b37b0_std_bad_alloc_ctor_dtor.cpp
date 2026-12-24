// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates an animation that is stretched to a given time.
// NAME: Anim::AnimTimeHolder::Create
// Factory for Anim::AnimTimeHolder: new (class op new -> Mem_AllocWithTlsHeap, bad_alloc on null),
// base AnimHolder(classData) ctor out of line, then derived vptr + members +0x80..+0x8c.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_tlsHeap;
extern void* g_01277a5c;

namespace Anim {
struct AnimHolder {
    virtual void v0();
    int pad_4[31];
    AnimHolder(void* cd);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct AnimTimeHolder : AnimHolder {
    int f80;
    float f84;
    float f88;
    float f8c;
    AnimTimeHolder(void* cd) : AnimHolder(cd) { f84 = -1.0f; f88 = 0.0f; f80 = 0; f8c = 1.0f; }
    virtual void v0();
};
}

// FUNCTION: 004b37b0
Anim::AnimTimeHolder* Create_AnimTimeHolder()
{
    return new Anim::AnimTimeHolder(g_01277a5c);
}
