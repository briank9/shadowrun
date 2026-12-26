// STATUS: MATCH (gen: bool B07)
// DOES: [Audio] Returns whether the 16-bit value at +0x00 of the object differs from the 16-bit value behind the argument.
// NAME: Wwise_Check_Field_009b2d50
// Wwise_FUN_009b2d50 (20 bytes), see tools/match/gen_bool.py
struct S {
    short f;                                 // +0x0
    bool Wwise_FUN_009b2d50(const S& o);
};

// FUNCTION: 009b2d50
bool S::Wwise_FUN_009b2d50(const S& o)
{
    return f != o.f;
}
