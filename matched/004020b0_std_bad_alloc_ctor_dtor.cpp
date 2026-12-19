// FUNCTION: 004020b0
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
struct bad_alloc {
    __declspec(dllimport) void Destroy();
    virtual ~bad_alloc();
    void operator delete(void* p) { FreeMem(p, g_alloc); }
};
bad_alloc::~bad_alloc() {
    Destroy();
}
