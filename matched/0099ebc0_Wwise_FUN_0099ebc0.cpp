// STATUS: MATCH (automatch: template retstruct)
// DOES: [Audio] Writes the value at +0x08 of the object to the place given by the argument and returns the argument.
// NAME: Wwise_Get_ToResult_0099ebc0
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R Wwise_FUN_0099ebc0() const;
};

// FUNCTION: 0099ebc0
R S::Wwise_FUN_0099ebc0() const
{
    return f_8;
}
