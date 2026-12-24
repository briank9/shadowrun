// STATUS: MATCH
// factory `return new Anim::AnimMultiHolder(g_012779cc);` (copy of 004a2430)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates a set of animations of which one is picked at random.
// NAME: Anim::AnimMultiHolder::Create
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_01277b28;
extern int g_012779cc;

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
struct AnimMultiHolder : BlenderNodeBase {
    int pad_8[5];
    int field_1c;
    int field_20;
    bool field_24;
    int field_28;
    AnimMultiHolder(int a) : BlenderNodeBase(a), field_1c(0), field_20(5), field_24(false), field_28(-1) {}
    virtual ~AnimMultiHolder();
};
}

// FUNCTION: 004a3420
Anim::AnimMultiHolder* Create_AnimMultiHolder()
{
    return new Anim::AnimMultiHolder(g_012779cc);
}
