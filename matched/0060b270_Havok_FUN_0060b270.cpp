// STATUS: MATCH (automatch: template floatcopy)
// DOES: [Physics] Copies the float at offset 4 of the given record to offset 4 of the object and returns the object.
struct S {
    char pad_0[0x4];
    float f_4;
    S(const S& v);
};

// FUNCTION: 0060b270
S::S(const S& v)
    : f_4(v.f_4)
{
}
