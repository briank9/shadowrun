// STATUS: MATCH (automatch: template retstruct)
// DOES: [Core] Returns the 32-bit value at offset 0x43c of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x43c];
    R f_43c;
    R FUN_008cf070() const;
};

// FUNCTION: 008cf070
R S::FUN_008cf070() const
{
    return f_43c;
}
