// FUNCTION: 0x0083a040
// NAME: sr::State_MoveToFire::vf00
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
extern void* g_heap;
extern "C" void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Base {
    void* vtbl;
    ~Base();
};
struct State : Base {
    char pad[0x44];
    void* f48;
    int f4c;
    int f50;
    void* vf00(unsigned char flags);
};
void* State::vf00(unsigned char flags) {
    vtbl = (void*)0x00f5431c;
    if (f48) Mem_FreeOrRelease(f48, g_heap);
    f48 = 0;
    f4c = 0;
    f50 = 0;
    this->Base::~Base();
    if (flags & 1) Mem_FreeOrRelease(this, g_heap);
    return this;
}
