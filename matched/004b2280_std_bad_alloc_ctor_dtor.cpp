// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates the data of a transition: frames, states and marks.
// NAME: Anim::AnimTransitionData::Create
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_01277b28;
extern int g_01277a50;

struct NodeBase {
    virtual void v0();
    int f_4;
    NodeBase(int a);
};

struct AnimTransitionData : NodeBase {
    int pad_8[5];
    int f_1c;
    int f_20;
    int f_24;
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_01277b28);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    AnimTransitionData(int a) : NodeBase(a) { f_1c = 0; f_20 = 0; }
    virtual void v0();
};

// FUNCTION: 004b2280
AnimTransitionData* AnimTransitionData_Create()
{
    return new AnimTransitionData(g_01277a50);
}
