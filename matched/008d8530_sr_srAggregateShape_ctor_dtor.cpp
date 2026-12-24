// STATUS: MATCH
// DOES: [Rendering] Destroys a shape that holds groups of equal parts.
// NAME: sr::srAggregateShape::~srAggregateShape
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
namespace Adept {
struct Shape {
    virtual ~Shape() throw();
    char pad_4[0x16c];
};
}
namespace sr {
struct srAggregateShape : Adept::Shape {
    virtual ~srAggregateShape() throw();
    Buf buf_170;
    char pad_174[4];
    Buf buf_178;
};
}
// FUNCTION: 008d8530
sr::srAggregateShape::~srAggregateShape() throw()
{
}
