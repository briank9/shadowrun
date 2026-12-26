// STATUS: MATCH (automatch: template iteq)
// DOES: [Core] Returns whether the value at +0x00 of the object differs from the value behind the argument.
// NAME: Check_Field_00bcdb40
struct S {
    int* f_0;
    bool FUN_00bcdb40(const S&) const;
};

// FUNCTION: 00bcdb40
bool S::FUN_00bcdb40(const S& r) const
{
    return f_0 != r.f_0;
}
