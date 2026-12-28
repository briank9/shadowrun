// STATUS: MATCH
// DOES: [Core] Destroys an error object of the kind "no memory left" and frees it when asked to.
// NAME: std_bad_alloc_DeletingDestructor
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
