// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the byte at offset 0x4ce of the object to 1.
struct S {
    char pad_0[0x4ce];
    char f_4ce;
    void FUN_005f75c0();
};

// FUNCTION: 005f75c0
void S::FUN_005f75c0()
{
    f_4ce = 1;
}
