// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Prepares an animation that is already loaded for a skeleton.
// NAME: Anim::AnimHolder::PrepareLoaded
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;

struct Arg { int pad_0[3]; int count; };

struct Rig {
    char pad_0[0x30];
    float f_30;
    int pad_34;
    bool b_38;
    char pad_39[0x17];
    Rig(Arg* a, int b, int c);
    void FindAppropriate(Arg* a, int b, int c);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_tlsHeap); }
};

struct Owner {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50();
    int pad_4[4];
    char b_14;
    bool b_15;
    bool b_16;
    char b_17;
    int pad_18[4];
    Rig* rig;
    void Setup(Arg* a, int b, int c);
};

// FUNCTION: 004b2850
void Owner::Setup(Arg* a, int b, int c)
{
    if (rig == 0)
        rig = new Rig(a, b, c);
    else
        rig->FindAppropriate(a, b, c);
    Rig* r = rig;
    r->f_30 = b_15 ? 1.0f : -1.0f;
    b_16 &= a->count > 0;
    rig->b_38 = b_16;
    v50();
}
