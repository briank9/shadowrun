// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates an animation that is mixed with a still pose to weaken it.
// NAME: Anim::DampenedAnimHolder::Create
// Factory: return new D(g_classData) where D : AnimHolder (0x90 bytes), body zeroes a float and an int.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_01277b28;

struct ClassData;
extern ClassData* g_01277a60;

struct AnimHolder {
    virtual void v0();
    int pad_4[0x1f];
    AnimHolder(ClassData* cd);                  // 0x4b2b90
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_01277b28);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);       // 0x401217
};

struct Holder90 : AnimHolder {
    float f80;
    int f84;
    int f88;
    int f8c;
    Holder90(ClassData* cd) : AnimHolder(cd) { f80 = 0.0f; f88 = 0; }
    virtual void v0();
};

// FUNCTION: 004b3eb0
Holder90* Holder90_Create()
{
    return new Holder90(g_01277a60);
}
