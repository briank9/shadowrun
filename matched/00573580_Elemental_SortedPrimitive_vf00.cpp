// STATUS: MATCH
// DOES: [Rendering] Destroys a shape that is kept in memory and frees it when asked to.
// NAME: Elemental::SortedPrimitive::DeletingDestructor
// FUNCTION: 00573580
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
namespace Elemental {
struct Buf {
    void* p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Base {
    int pad[0x37];
    virtual ~Base();
};
struct SortedPrimitive : Base {
    Buf field_e0;
    virtual ~SortedPrimitive() {}
    SortedPrimitive* vf00(unsigned char flags);
};
}
using namespace Elemental;
SortedPrimitive* SortedPrimitive::vf00(unsigned char flags)
{
    this->SortedPrimitive::~SortedPrimitive();
    if (flags & 1) Mem_FreeOrRelease(this, g_heap);
    return this;
}

