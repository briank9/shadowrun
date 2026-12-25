// STATUS: MATCH (returns this)
// DOES: [Network] Sets the 32-bit value at offset 0 of the object to 0x80000000, stores the given values at offsets 8 and 0xc of the object and returns the object.
struct Set6588b0 {
    int f0;
    int f4;
    int f8;
    int fc;
    Set6588b0* Set(int a, int b);
};

// FUNCTION: 006588b0
Set6588b0* Set6588b0::Set(int a, int b) {
    f0 = 0x80000000;
    f8 = b;
    fc = a;
    return this;
}
