// STATUS: MATCH (automatch: template retstruct2)
struct R { int v; R(const R& o) : v(o.v) {} };
struct T {
    R f_0;
};
struct S {
    char pad_0[0xe80];
    T* f_e80;
    R FUN_00759df0() const;
};

// FUNCTION: 00759df0
R S::FUN_00759df0() const
{
    return f_e80->f_0;
}
