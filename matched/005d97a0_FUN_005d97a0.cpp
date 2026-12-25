// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x15c of the object to 1.
struct S {
    char pad_0[0x15c];
    char f_15c;
    void FUN_005d97a0();
};

// FUNCTION: 005d97a0
void S::FUN_005d97a0()
{
    f_15c = 1;
}
