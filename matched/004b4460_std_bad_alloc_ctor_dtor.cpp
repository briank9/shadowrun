// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates the holder of one still pose.
// NAME: Anim::PoseHolder::Create
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_poseHolderHeap;

struct ClassData;
extern ClassData* g_01277a64;

struct AnimHolder {
    virtual void v0();
    int pad_4[0x1f];
    AnimHolder(ClassData* cd);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_poseHolderHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct PoseHolder : AnimHolder {
    int pose;
    bool flag;
    PoseHolder(ClassData* cd) : AnimHolder(cd) { pose = 0; flag = false; }
    virtual void v0();
};

// FUNCTION: 004b4460
PoseHolder* PoseHolder_Create()
{
    return new PoseHolder(g_01277a64);
}
