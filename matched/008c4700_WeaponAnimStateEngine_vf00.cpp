// STATUS: pending
// DOES: [Animation] Destroys the animation engine of a weapon and frees its memory when asked to.
// NAME: sr::WeaponAnimStateEngine::DeletingDestructor
// FUNCTION: 008c4700
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Buf {
    void* p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Base {
    virtual ~Base();
    int pad_4[0xdc / 4];
};
struct WeaponAnimStateEngine : Base {
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new(unsigned int, void* p) { return p; }
    static void operator delete(void*, void*) {}
    WeaponAnimStateEngine() {}
    virtual ~WeaponAnimStateEngine() throw() {}
    Buf m_buf;
};
WeaponAnimStateEngine* f() { return new (0) WeaponAnimStateEngine; }
