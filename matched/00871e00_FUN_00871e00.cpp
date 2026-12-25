// STATUS: MATCH (automatch: template floatcopy)
// DOES: [Shared] Copies 8 bytes from the given record to the object and returns the object.
struct S {
    float f_0;
    float f_4;
    S(const S& v);
};

// FUNCTION: 00871e00
S::S(const S& v)
    : f_0(v.f_0), f_4(v.f_4)
{
}
