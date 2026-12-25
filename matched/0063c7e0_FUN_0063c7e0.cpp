// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Core] Returns whether the 32-bit value at offset 0xf60 of the object equals 1.
struct S {
    char pad_0[0xf60];
    int f_f60;
    bool FUN_0063c7e0();
};

// FUNCTION: 0063c7e0
bool S::FUN_0063c7e0()
{
    return f_f60 == 1;
}
