// STATUS: MATCH (automatch: template retstruct)
// DOES: [Audio] Writes the value at +0x08 of the object to the place given by the argument and returns the argument.
// NAME: Wwise_Get_ToResult_009a1ff0
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R Wwise_FUN_009a1ff0() const;
};

// FUNCTION: 009a1ff0
R S::Wwise_FUN_009a1ff0() const
{
    return f_8;
}
