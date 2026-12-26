// STATUS: MATCH (automatch: template retstruct)
// DOES: [Audio] Writes the value at +0x00 of the object to the place given by the argument and returns the argument.
// NAME: Wwise_Get_ToResult_009a2290
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    R f_0;
    R Wwise_FUN_009a2290() const;
};

// FUNCTION: 009a2290
R S::Wwise_FUN_009a2290() const
{
    return f_0;
}
