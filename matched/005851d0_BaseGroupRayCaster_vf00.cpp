// STATUS: pending
// DOES: [Physics] Destroys an object that casts a group of rays, and frees its memory when asked to.
// NAME: Havok::BaseGroupRayCaster::DeletingDestructor
// FUNCTION: 005851d0
extern void* g_heap;
extern void __stdcall myFree(void* p, void* heap);
struct Buf {
    void* p;
    ~Buf() {
        if (p) myFree(p, g_heap);
    }
};
struct BaseGroupRayCaster {
    int m_04;
    Buf m_08;
    void* operator new(unsigned int, void* p) { return p; }
    void operator delete(void*, void*) {}
    void operator delete(void* p) { myFree(p, g_heap); }
    BaseGroupRayCaster() {}
    virtual ~BaseGroupRayCaster() {}
};
BaseGroupRayCaster* f() { return new (0) BaseGroupRayCaster; }
