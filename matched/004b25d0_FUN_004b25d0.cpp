// STATUS: MATCH (automatch: template floatcopy)
struct S {
    float f_0;
    float f_4;
    S(const S& v);
};

// FUNCTION: 004b25d0
S::S(const S& v)
    : f_0(v.f_0), f_4(v.f_4)
{
}
