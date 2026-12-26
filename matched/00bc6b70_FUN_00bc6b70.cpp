// STATUS: MATCH (automatch: template retstruct)
// DOES: [Core] Writes the value at +0x04 of the object to the place given by the argument and returns the argument.
// NAME: Get_ToResult_00bc6b70
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_00bc6b70() const;
};

// FUNCTION: 00bc6b70
R S::FUN_00bc6b70() const
{
    return f_4;
}
