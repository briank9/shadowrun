// STATUS: MATCH
// NAME: Elemental::DrawBucket::DeletingDestructor
// DOES: [Rendering] Destroys a drawing list and frees its memory if asked to; virtual function 0.
// FUNCTION: 0057ea30
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
namespace Elemental {
struct Buf {
    void* p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct DrawBucket {
    virtual ~DrawBucket() {}
    Buf field_04;
    DrawBucket* vf00(unsigned char flags);
};
}
using namespace Elemental;
DrawBucket* DrawBucket::vf00(unsigned char flags)
{
    this->DrawBucket::~DrawBucket();
    if (flags & 1) Mem_FreeOrRelease(this, g_heap);
    return this;
}
