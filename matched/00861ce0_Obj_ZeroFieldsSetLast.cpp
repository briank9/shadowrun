// STATUS: MATCH
// DOES: [Network] Sets the 32-bit values at offsets 4, 8, 0xc, 0x10 and 0x14 of the object to zero, stores the given value at offset 0x18 of the object and returns the object.
// FUNCTION: 00861ce0
struct Obj {
    int pad0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    Obj* ZeroFieldsSetLast(int v);
};
Obj* Obj::ZeroFieldsSetLast(int v) {
    f4 = 0;
    f8 = 0;
    fc = 0;
    f10 = 0;
    f14 = 0;
    f18 = v;
    return this;
}
