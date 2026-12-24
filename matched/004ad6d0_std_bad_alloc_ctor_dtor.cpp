// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates an entry of a speed blender.
// NAME: Anim::SpeedBlendHolderSlot::Create
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_arg;

struct BlendBaseSlot {
    BlendBaseSlot(int a);
    virtual ~BlendBaseSlot();
    int pad[2];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct SpeedBlendHolderSlot : BlendBaseSlot {
    float f0c;
    float f10;
    float f14;
    float f18;
    SpeedBlendHolderSlot(int a) : BlendBaseSlot(a) {
        f18 = 0.0f;
        f0c = 0.0f;
        f10 = 0.0f;
        f14 = 0.0f;
    }
    virtual ~SpeedBlendHolderSlot();
};

// FUNCTION: 004ad6d0
SpeedBlendHolderSlot* SpeedBlendHolderSlot_Create()
{
    return new SpeedBlendHolderSlot(g_arg);
}
