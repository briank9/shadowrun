// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x29e of the object to 1.
struct S {
    char pad_0[0x29e];
    char f_29e;
    void FUN_0076fea0();
};

// FUNCTION: 0076fea0
void S::FUN_0076fea0()
{
    f_29e = 1;
}
