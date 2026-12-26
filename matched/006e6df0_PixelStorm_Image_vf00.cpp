// STATUS: pending
// DOES: [Particles] Destroys the object that arranges particles as a picture, with its list of points, and frees its memory when asked to.
// NAME: PixelStorm::Image::DeletingDestructor
// FUNCTION: 006e6df0
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Base {
    virtual ~Base();
    int pad_4[0x70 / 4];
};
struct Image : Base {
    void* m_74;
    void* m_78;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new(unsigned int, void* p) { return p; }
    static void operator delete(void*, void*) {}
    Image() {}
    virtual ~Image() throw() {
        Mem_FreeOrRelease(m_74, g_heap);
        m_74 = 0;
        m_78 = 0;
    }
};
Image* f() { return new (0) Image; }
