// FUNCTION: 0x004b8d40
// NAME: Connect::DisplayStringTable::vf00
// STATUS: 88.0%
// FLAGS: /O2 /Gy /EHs-c-
extern char g_00f1e6c0[];
extern void* g_heap;
extern "C" void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Arr {
    void* m_ptr;
    ~Arr() {
        Mem_FreeOrRelease(m_ptr, g_heap);
        m_ptr = 0;
    }
};
struct Base {
    void* vtbl;
    int f4;
    int f8;
    void* fc;
    int f10;
    Arr f14;
    void releaseLocked();
    void* vf00(unsigned char flags);
};
void* Base::vf00(unsigned char flags) {
    vtbl = (void*)g_00f1e6c0;
    f14.~Arr();
    if (fc) Mem_FreeOrRelease(fc, g_heap);
    releaseLocked();
    if (flags & 1) Mem_FreeOrRelease(this, g_heap);
    return this;
}
