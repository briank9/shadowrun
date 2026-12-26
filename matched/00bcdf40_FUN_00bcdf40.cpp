// STATUS: MATCH (automatch: template retstruct)
// DOES: [Core] Writes the value at +0x04 of the object to the place given by the argument and returns the argument.
// NAME: Get_ToResult_00bcdf40
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_00bcdf40() const;
};

// FUNCTION: 00bcdf40
R S::FUN_00bcdf40() const
{
    return f_4;
}
