// STATUS: MATCH
// DOES: [Physics] Creates an object of the class hkShapeCollectionFilter on the stack and drops it again, so that the linker keeps its vtable.
// ported from sister 00eaa0e0: the ctor flag is a one-int struct passed by value (xor eax,eax; push eax),
// the object is an align(16) local and its first field is read back (returned)
struct Flag { int v; };
struct hkShapeCollectionFilter {
    unsigned f0;
    char pad_4[0xfc];
    void ctor_dtor(Flag x);
};

// FUNCTION: 00617fb0
unsigned Havok_ShapeFilterInit() {
    __declspec(align(16)) hkShapeCollectionFilter f;
    Flag z = {0};
    f.ctor_dtor(z);
    return f.f0;
}
