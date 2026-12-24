// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Loads a fixed vertex buffer from a file.
// NAME: DirectX::StaticVB::Load
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;

struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual Stream* Read(void* p, int n);
};

struct StaticVB {
    static void* operator new(unsigned int size)
    {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    StaticVB(unsigned short count, unsigned char stride, int a, int b) throw();
    void* Lock(int offset, unsigned short count, int flags);
    virtual void v0();
    virtual void Unlock();
    int f4;
    int pad[3];
};

// FUNCTION: 00538e10
StaticVB* StaticVB_Load(Stream* s, int offset, unsigned short* count, int a, int b)
{
    unsigned char stride;
    s->Read(count, 2)->Read(&stride, 1);
    StaticVB* vb = new StaticVB(*count, stride, a, b);
    if (vb->f4 != 0) {
        void* p = vb->Lock(offset, *count, 0x800);
        s->Read(p, *count * stride);
        vb->Unlock();
    }
    return vb;
}
