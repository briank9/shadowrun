// STATUS: MATCH (automatch: template iteq)
// DOES: [Rendering] Returns whether the value at +0x00 of the object differs from the value behind the argument.
// NAME: Check_Field_00bc0590
struct S {
    int* f_0;
    bool FUN_00bc0590(const S&) const;
};

// FUNCTION: 00bc0590
bool S::FUN_00bc0590(const S& r) const
{
    return f_0 != r.f_0;
}
