// FUNCTION: 00575920
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
struct ScrollFramePrimitive {
    virtual ~ScrollFramePrimitive();
    void Cleanup();
    void operator delete(void* p) { FreeMem(p, g_alloc); }
};
ScrollFramePrimitive::~ScrollFramePrimitive() {
    Cleanup();
}
