// STATUS: MATCH (automatch: template floatcopy)
// DOES: [Shared] Copies 28 bytes from the given record to the object and returns the object.
struct S {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
    float f_10;
    float f_14;
    float f_18;
    S(const S& v);
};

// FUNCTION: 006a5510
S::S(const S& v)
    : f_0(v.f_0), f_4(v.f_4), f_8(v.f_8), f_c(v.f_c), f_10(v.f_10), f_14(v.f_14), f_18(v.f_18)
{
}
