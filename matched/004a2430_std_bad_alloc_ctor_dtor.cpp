// STATUS: MATCH
// std::bad_alloc::ctor_dtor (004a2430): factory `return new Anim::AnimAimPoseHolder(g_12779c0);` with a
// class-level operator new (game heap, throw bad_alloc) and an out-of-line operator delete (EH funclet).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates a set of aim poses.
// NAME: Anim::AnimAimPoseHolder::Create
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_01277b28;
extern int g_012779c0;

namespace Anim {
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
struct RefArray {
    void** items;   // 0x08
    int count;      // 0x0c
    RefArray() : items(0), count(0) {}
};
struct AnimAimPoseHolder : BlenderNodeBase {
    RefArray children;   // 0x08
    AnimAimPoseHolder(int a) : BlenderNodeBase(a) {}
    virtual ~AnimAimPoseHolder();
};
}

// FUNCTION: 004a2430
Anim::AnimAimPoseHolder* Create_AnimAimPoseHolder()
{
    return new Anim::AnimAimPoseHolder(g_012779c0);
}
