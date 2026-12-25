// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Core] Returns whether the first 32-bit value of the object equals 0x31727273.
struct S {
    int f_0;
    bool FUN_004845d0();
};

// FUNCTION: 004845d0
bool S::FUN_004845d0()
{
    return f_0 == 0x31727273;
}
