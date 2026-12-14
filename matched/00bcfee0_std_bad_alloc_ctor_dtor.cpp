// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
#include <new>
extern void* volatile g_heap;
extern void* __stdcall allocate(unsigned, void*);
inline void* __cdecl operator new[](size_t n) {
    void* p = allocate(n, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
}
struct Image {
    float* pixels;
    unsigned width, height;
    void resize(unsigned, unsigned);
};

// FUNCTION: 00bcfee0
void Image::resize(unsigned rows, unsigned columns) {
    height = rows;
    width = columns;
    pixels = new float[rows * columns];
}
