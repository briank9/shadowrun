// STATUS: MATCH
// NAME: PixelStorm::Specification::~Specification
// DOES: [Particles] Destroys the description of a particle effect with its array of layers.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Element { int value; ~Element(); };
struct Base {
    virtual ~Base();
    char pad[0x40 - 4];
};
struct Specification : Base {
    Element* data;
    ~Specification();
};

// FUNCTION: 006c1150
Specification::~Specification() {
    delete[] data;
}
