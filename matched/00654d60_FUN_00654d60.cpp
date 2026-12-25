// STATUS: MATCH (hidden-return struct holding this+0x48)
// DOES: [Network] Returns the address of the part at offset 0x48 of the object through the address in the first argument.
struct R { int v; R(int x) : v(x) {} R(const R& o) : v(o.v) {} };
struct S {
    R FUN_00654d60() const;
};

// FUNCTION: 00654d60
R S::FUN_00654d60() const
{
    return R((int)this + 0x48);
}
