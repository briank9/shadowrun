// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the byte at offset 0x327 of the object to 1.
struct S {
    char pad_0[0x327];
    char f_327;
    void FUN_008065c0();
};

// FUNCTION: 008065c0
void S::FUN_008065c0()
{
    f_327 = 1;
}
