// STATUS: pending
// DOES: [Audio] Destroys an area with a sound and frees its memory when asked to.
// NAME: gaia::CSoundArea::DeletingDestructor
// FUNCTION: 0058d700
extern void* g_heap;
extern void __stdcall myFree(void* p, void* heap);
struct Buf {
    void* p;
    ~Buf() {
        if (p) myFree(p, g_heap);
    }
};
struct CSoundArea {
    int m_04;
    Buf m_08;
    void* operator new(unsigned int, void* p) { return p; }
    void operator delete(void*, void*) {}
    void operator delete(void* p) { myFree(p, g_heap); }
    CSoundArea() {}
    virtual ~CSoundArea() {}
};
CSoundArea* f() { return new (0) CSoundArea; }
