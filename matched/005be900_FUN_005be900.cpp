// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the byte at offset 0x158 of the object to 1.
struct S {
    char pad_0[0x158];
    char f_158;
    void FUN_005be900();
};

// FUNCTION: 005be900
void S::FUN_005be900()
{
    f_158 = 1;
}
