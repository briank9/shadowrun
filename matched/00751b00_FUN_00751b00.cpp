// STATUS: MATCH (automatch: template retstruct)
// DOES: [Core] Returns the 32-bit value at offset 0x2c8 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x2c8];
    R f_2c8;
    R FUN_00751b00() const;
};

// FUNCTION: 00751b00
R S::FUN_00751b00() const
{
    return f_2c8;
}
