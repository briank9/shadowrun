// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the byte at offset 0x492 of the object to 1.
struct S {
    char pad_0[0x492];
    char f_492;
    void FUN_005bd8f0();
};

// FUNCTION: 005bd8f0
void S::FUN_005bd8f0()
{
    f_492 = 1;
}
