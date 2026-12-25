// STATUS: MATCH (automatch: template fieldeq)
// DOES: [Shared] Returns whether the 32-bit value at offset 4 of the object equals the 32-bit value at offset 8 of the object.
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_00811c70();
};

// FUNCTION: 00811c70
bool S::FUN_00811c70()
{
    return f_4 == f_8;
}
