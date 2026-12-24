// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates a state that plays an animation and has its own blend time.
// NAME: Anim::AnimTransHolderState::Create
// Factory for Anim::AnimTransHolderState: new (class op new -> Mem_AllocWithTlsHeap, bad_alloc on null),
// base AnimHolderState(classData) ctor out of line, then derived vptr + blend time 0.2f.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_tlsHeap;
extern void* g_012779b8;

namespace Anim {
struct AnimHolderState {
    virtual void v0();
    int pad_4[14];
    AnimHolderState(void* cd);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct AnimTransHolderState : AnimHolderState {
    float blend;   // +0x3c
    AnimTransHolderState(void* cd) : AnimHolderState(cd) { blend = 0.2f; }
    virtual void v0();
};
}

// FUNCTION: 004a1440
Anim::AnimTransHolderState* Create_AnimTransHolderState()
{
    return new Anim::AnimTransHolderState(g_012779b8);
}
