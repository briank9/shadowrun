// STATUS: MATCH (automatch: template iteq)
// DOES: [Core] Returns whether the value at +0x00 of the object equals the value behind the argument.
// NAME: Check_Field_00bc6050
struct S {
    int* f_0;
    bool FUN_00bc6050(const S&) const;
};

// FUNCTION: 00bc6050
bool S::FUN_00bc6050(const S& r) const
{
    return f_0 == r.f_0;
}
