// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Effects] Creates a smooth curve with four factors, by class number.
// NAME: PixelStorm::SplineCurve::Create
// return new D(g): class operator new (Mem_AllocWithTlsHeap + throw bad_alloc), out-of-line
// PixelStorm::ConstantCurve ctor (0x6edcd0), then vptr 0xf41cfc and three zero floats.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;      // 0x1941a28
extern int g_arg;         // 0x1942c00

namespace PixelStorm {
struct ConstantCurve {
    virtual void vf0();
    int pad_4;
    float field_08;
    ConstantCurve(int a);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
struct Curve3 : ConstantCurve {
    float x, y, z;
    Curve3(int a) : ConstantCurve(a) { x = 0.0f; y = 0.0f; z = 0.0f; }
    virtual void vf0();
};
}

// FUNCTION: 006eda00
PixelStorm::Curve3* Curve3_Create()
{
    return new PixelStorm::Curve3(g_arg);
}
