// STATUS: MATCH (automatch: template retstruct)
// DOES: [Core] Returns the 32-bit value at offset 0x2c4 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x2c4];
    R f_2c4;
    R FUN_00751af0() const;
};

// FUNCTION: 00751af0
R S::FUN_00751af0() const
{
    return f_2c4;
}
