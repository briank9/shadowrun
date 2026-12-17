// STATUS: MATCH (automatch: template retstruct)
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
