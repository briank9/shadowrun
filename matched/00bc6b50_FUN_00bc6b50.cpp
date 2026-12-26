// STATUS: MATCH (automatch: template retstruct2)
// DOES: [Core] Writes the value at +0x00 of the object at +0x04 of the object to the place given by the argument and returns the argument.
// NAME: Get_ToResult_00bc6b50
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
