// STATUS: 66.7% base ctor call matches; our vptr store (mov [esi],vtable) comes last, original stores it right after the base call before the two zero fields
struct PrimBase {
    virtual void Dummy();
    int pad_4[0x37];
    PrimBase(int p);
};
namespace Elemental {
struct SortedPrimitive : public PrimBase {
    virtual void Dummy();
    int f_e0;
    int f_e4;
    SortedPrimitive(int p);
};
}
// FUNCTION: 00573130
Elemental::SortedPrimitive::SortedPrimitive(int p) : PrimBase(p), f_e0(0), f_e4(0) {
}
