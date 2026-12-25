// STATUS: MATCH
// DOES: [Rendering] Constructor of a drawable shape: runs the base constructor, sets the vtable and clears two values that follow the data of the base class.
struct PrimBase {
    virtual ~PrimBase();
    int pad_4[0x37];
    PrimBase(int p);
};
struct Buf {
    void* p;
    int n;
    Buf() : p(0), n(0) {}
};
namespace Elemental {
struct SortedPrimitive : public PrimBase {
    virtual ~SortedPrimitive();
    Buf buf;
    SortedPrimitive(int p);
};
}
// FUNCTION: 00573130
Elemental::SortedPrimitive::SortedPrimitive(int p) : PrimBase(p) {
}
