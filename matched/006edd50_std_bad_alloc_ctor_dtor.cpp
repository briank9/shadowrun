// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Effects] Creates a curve that always has the same value, by class number.
// NAME: PixelStorm::ConstantCurve::Create
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_01941a28;
extern int g_01942c04;

namespace PixelStorm {
struct BaseCurve {
    virtual void vf0();
    int pad_4;
    BaseCurve(int a);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_01941a28);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
struct ConstantCurve : BaseCurve {
    float field_08;
    ConstantCurve(int a) : BaseCurve(a) { field_08 = 0.0f; }
    virtual void vf0();
};
}

// FUNCTION: 006edd50
PixelStorm::BaseCurve* Create_PixelStorm_ConstantCurve()
{
    return new PixelStorm::ConstantCurve(g_01942c04);
}
