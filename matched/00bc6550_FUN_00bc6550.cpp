// STATUS: MATCH (automatch: template iteq)
// DOES: [Core] Returns whether the value at +0x00 of the object differs from the value behind the argument.
// NAME: Check_Field_00bc6550
struct S {
    int* f_0;
    bool FUN_00bc6550(const S&) const;
};

// FUNCTION: 00bc6550
bool S::FUN_00bc6550(const S& r) const
{
    return f_0 != r.f_0;
}
