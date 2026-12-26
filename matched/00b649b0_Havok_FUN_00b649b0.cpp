// STATUS: MATCH
// DOES: [Containers] Constructor of an array with room for one transform of its own, set to no movement.
// NAME: hkInplaceArray_ctorTransform_00b649b0
// FUNCTION: 00b649b0
struct Inner { void Run(); };
struct Obj {
    void* p0;
    unsigned p4;
    unsigned p8;
    char pad[4];
    Inner in;
    Obj* Init(unsigned x);
};
Obj* Obj::Init(unsigned x) {
    p0 = &in;
    p4 = x;
    p8 = 0x80000001;
    in.Run();
    return this;
}
