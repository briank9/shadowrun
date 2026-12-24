// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates a state that shows aim poses.
// NAME: Anim::AnimAimPoseHolderState::Create
// Factory for Anim::AnimAimPoseHolderState: new (class op new -> Mem_AllocWithTlsHeap, bad_alloc on null),
// base AnimHolderState(classData) ctor out of line, then derived vptr + zeroed members +0x3c..+0x48.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_tlsHeap;
extern void* g_012779bc;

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

struct AnimAimPoseHolderState : AnimHolderState {
    void** items;   // +0x3c
    int count;      // +0x40
    void* buf;      // +0x44
    int f48;        // +0x48
    AnimAimPoseHolderState(void* cd) : AnimHolderState(cd) { items = 0; count = 0; buf = 0; f48 = 0; }
    virtual void v0();
};
}

// FUNCTION: 004a1c20
Anim::AnimAimPoseHolderState* Create_AnimAimPoseHolderState()
{
    return new Anim::AnimAimPoseHolderState(g_012779bc);
}
