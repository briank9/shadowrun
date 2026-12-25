// STATUS: MATCH (automatch: template retstruct)
// DOES: [Shared] Returns the 32-bit value at offset 0x40 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x40];
    R f_40;
    R FUN_0084dd60() const;
};

// FUNCTION: 0084dd60
R S::FUN_0084dd60() const
{
    return f_40;
}
