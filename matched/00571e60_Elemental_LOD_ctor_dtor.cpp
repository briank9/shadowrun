// STATUS: MATCH
// NAME: Elemental::LOD::~LOD
// DOES: [Rendering] Destroys a scene object with several levels of detail, with its array of levels.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Element { int value[3]; ~Element(); };
struct Base {
    virtual ~Base();
    char pad[0x70 - 4];
};
struct LOD : Base {
    Element* data;
    ~LOD();
};

// FUNCTION: 00571e60
LOD::~LOD() {
    delete[] data;
}
