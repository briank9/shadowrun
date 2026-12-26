// STATUS: MATCH (automatch: template retstruct)
// DOES: [Audio] Writes the value at +0x04 of the object to the place given by the argument and returns the argument.
// NAME: Wwise_Get_ToResult_009a0960
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R Wwise_FUN_009a0960() const;
};

// FUNCTION: 009a0960
R S::Wwise_FUN_009a0960() const
{
    return f_4;
}
