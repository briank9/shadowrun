// STATUS: MATCH
// DOES: [Menus] Sets the 32-bit values at offsets 0, 4, 8 and 0xc of the object to zero, copies the 32-bit value at offset 0x10 of the given record to offset 0x10 of the object and returns the object.
struct S_00455ea0 {
    int a, b, c, d;
    int e;
    // FUNCTION: 00455ea0
    S_00455ea0* FUN_00455ea0(const S_00455ea0* src);
};
S_00455ea0* S_00455ea0::FUN_00455ea0(const S_00455ea0* src) {
    a = 0; b = 0; c = 0; d = 0;
    e = src->e;
    return this;
}
