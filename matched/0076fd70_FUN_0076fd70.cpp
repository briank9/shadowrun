// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x4de of the object to zero.
struct S {
    char pad_0[0x4de];
    char f_4de;
    void FUN_0076fd70();
};

// FUNCTION: 0076fd70
void S::FUN_0076fd70()
{
    f_4de = 0;
}
