// STATUS: MATCH (automatch: template retstruct)
// DOES: [Menus] Returns the 32-bit value at offset 0x20 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x20];
    R f_20;
    R FUN_0042a030() const;
};

// FUNCTION: 0042a030
R S::FUN_0042a030() const
{
    return f_20;
}
