// STATUS: MATCH
// DOES: [Rendering] Destroys the record of one render target.
// NAME: RenderTarget_Destroy
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct RefA {
    void* p;
    ~RefA();
};

struct RefB {
    void* p;
    ~RefB();
};

struct Owner {
    char pad_0[0xc];
    RefA a[2];
    RefB b[2];
    char pad_1c[0x58];
    void* buf;
    ~Owner();
};

// FUNCTION: 0053b010
Owner::~Owner()
{
    if (buf != 0)
        Mem_FreeOrRelease(buf, g_heap);
}
