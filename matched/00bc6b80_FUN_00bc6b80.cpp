// STATUS: MATCH (automatch: template retstruct)
// DOES: [Core] Writes the value at +0x08 of the object to the place given by the argument and returns the argument.
// NAME: Get_ToResult_00bc6b80
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_00bc6b80() const;
};

// FUNCTION: 00bc6b80
R S::FUN_00bc6b80() const
{
    return f_8;
}
