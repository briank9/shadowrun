// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Asks the device manager for some data and writes their size to a stream; the data themselves are thrown away.
// NAME: DeviceBlock_Save
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
void __stdcall Mem_FreeOrRelease(void* p, int heap);
extern int g_heap;

struct Serializer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void* p, int n);
};

struct Source {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Get(void* buf, unsigned int* size, int a, int b, int c);
};
extern Source* g_source;

inline void* GameNew(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

// FUNCTION: 00bcd070
void Fetch(Serializer* out, int a, int b, int c)
{
    unsigned int size = 0;
    g_source->Get(0, &size, a, b, c);
    void* p = GameNew(size);
    g_source->Get(p, &size, a, b, c);
    out->Write(&size, 4);
    Mem_FreeOrRelease(p, g_heap);
}
