// STATUS: MATCH (automatch: template retstruct)
// DOES: [Menus] Returns the 32-bit value at offset 0x2d0 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x2d0];
    R f_2d0;
    R FUN_0040e440() const;
};

// FUNCTION: 0040e440
R S::FUN_0040e440() const
{
    return f_2d0;
}
