// STATUS: MATCH
// DOES: [Rendering] Returns the size of one vertex of a vertex format.
// NAME: VertexDeclaration_GetStride
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;   // DAT_011e86d8

struct Vec8 {
    void* data;
    int capacity;
    int f8;
    int fc;
    Vec8() : data(0), capacity(0) {}
    ~Vec8() { if (data) Mem_FreeOrRelease(data, g_heap); }
    void Assign(const void* src, unsigned n);
    int Sum();
};

struct Source {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void __stdcall Fill(int* buf, int* count);
    int Buffer_FillAndFinalize512();
};

// FUNCTION: 00510d70
int Source::Buffer_FillAndFinalize512()
{
    Vec8 v;
    int buf[512];
    int count = 0x100;
    Fill(buf, &count);
    v.Assign(buf, count);
    return v.Sum();
}
