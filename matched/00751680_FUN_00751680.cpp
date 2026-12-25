// STATUS: MATCH (automatch: template retstruct)
// DOES: [Core] Returns the 32-bit value at offset 0xb30 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0xb30];
    R f_b30;
    R FUN_00751680() const;
};

// FUNCTION: 00751680
R S::FUN_00751680() const
{
    return f_b30;
}
