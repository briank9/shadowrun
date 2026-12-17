// STATUS: MATCH (automatch: template retstruct2)
struct R { int v; R(const R& o) : v(o.v) {} };
struct T {
    R f_0;
};
struct S {
    char pad_0[0x4];
    T* f_4;
    R FUN_00bc6b50() const;
};

// FUNCTION: 00bc6b50
R S::FUN_00bc6b50() const
{
    return f_4->f_0;
}
