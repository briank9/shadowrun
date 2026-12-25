// STATUS: MATCH
// DOES: [Core] Stores the given values at offsets 0x24 and 0x28 of the object.
struct Class {
    char pad_0[0x24];
    float f24;
    float f28;
    void SetPairAt24(float a, float b);
};

// FUNCTION: 008f0770
void Class::SetPairAt24(float a, float b) {
    f24 = a;
    f28 = b;
}
