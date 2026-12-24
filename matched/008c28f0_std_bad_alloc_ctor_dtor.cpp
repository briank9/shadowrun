// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates a new transition between two weapon animations.
// NAME: sr::WeaponAnimTransitionState::Create
// sr::WeaponAnimTransitionState factory: new (0xb4 bytes) on the anim heap, Anim::AnimTransition ctor (0x4a73d0)
// with the class data, then the derived vptr and two zeroed fields.
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_01277b28;
extern int g_01959e60;

struct AnimTransition {
    virtual void v0();
    int pad_4[0x2a];
    AnimTransition(int a);   // 0x4a73d0
};

struct WeaponAnimTransitionState : AnimTransition {
    bool f_ac;
    int f_b0;
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_01277b28);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    WeaponAnimTransitionState(int a) : AnimTransition(a) { f_b0 = 0; f_ac = false; }
    virtual void v0();
};

// FUNCTION: 008c28f0
WeaponAnimTransitionState* WeaponAnimTransitionState_Create()
{
    return new WeaponAnimTransitionState(g_01959e60);
}
