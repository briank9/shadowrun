// STATUS: MATCH (automatch: template retstruct)
// DOES: [Bots] Returns the 32-bit value at offset 0x1e0 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x1e0];
    R f_1e0;
    R FUN_008b6840() const;
};

// FUNCTION: 008b6840
R S::FUN_008b6840() const
{
    return f_1e0;
}
