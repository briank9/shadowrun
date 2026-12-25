// STATUS: MATCH (automatch: template floatcopy)
// DOES: [Shared] Copies the first float of the given record to offset 0 of the object and returns the object.
struct S {
    float f_0;
    S(const S& v);
};

// FUNCTION: 005940d0
S::S(const S& v)
    : f_0(v.f_0)
{
}
