// STATUS: MATCH
// DOES: [Physics] Stores the given values at offsets 0x28c and 0x290 of the object; used by sr::Biped::UpdateHardeningPhysics.
struct Class {
    char pad_0[0x28c];
    float f28c;
    float f290;
    void SetPairAt28C(float a, float b);
};

// FUNCTION: 00512280
void Class::SetPairAt28C(float a, float b) {
    f28c = a;
    f290 = b;
}
