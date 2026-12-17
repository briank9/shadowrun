// STATUS: MATCH (automatch: template floatcopy)
struct S {
    float f_0;
    S(const S& v);
};

// FUNCTION: 00402bb0
S::S(const S& v)
    : f_0(v.f_0)
{
}
