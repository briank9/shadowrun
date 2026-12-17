// STATUS: MATCH (automatch: template floatcopy)
struct S {
    float f_0;
    float f_4;
    float f_8;
    S(const S& v);
};

// FUNCTION: 005d4500
S::S(const S& v)
    : f_0(v.f_0), f_4(v.f_4), f_8(v.f_8)
{
}
