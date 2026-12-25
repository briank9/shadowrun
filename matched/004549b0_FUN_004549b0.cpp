// STATUS: MATCH (returns this)
// DOES: [Core] Sets the 32-bit values at offsets 0, 4 and 8 of the object to zero, stores the given value at offset 0xc of the object, stores the address of the object at offset 0x10 of the object and returns the object.
struct Self4549b0 {
    int a;
    int b;
    int c;
    int d;
    Self4549b0* self;
    Self4549b0* Init(int v);
};

// FUNCTION: 004549b0
Self4549b0* Self4549b0::Init(int v) {
    a = 0;
    b = 0;
    c = 0;
    d = v;
    self = this;
    return this;
}
