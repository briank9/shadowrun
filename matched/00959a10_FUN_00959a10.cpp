// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Animation] Returns whether the 32-bit value at offset 0x78 of the object equals 7.
struct S {
    char pad_0[0x78];
    int f_78;
    bool FUN_00959a10();
};

// FUNCTION: 00959a10
bool S::FUN_00959a10()
{
    return f_78 == 7;
}
