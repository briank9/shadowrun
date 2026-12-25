// STATUS: MATCH (automatch: template retstruct)
// DOES: [Network] Returns the 32-bit value at offset 0x1c0 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x1c0];
    R f_1c0;
    R FUN_0068c980() const;
};

// FUNCTION: 0068c980
R S::FUN_0068c980() const
{
    return f_1c0;
}
