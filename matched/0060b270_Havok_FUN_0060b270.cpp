// STATUS: MATCH (automatch: template floatcopy)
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
