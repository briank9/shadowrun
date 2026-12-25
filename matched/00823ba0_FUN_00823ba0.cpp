// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x67d of the object to 1.
struct S {
    char pad_0[0x67d];
    char f_67d;
    void FUN_00823ba0();
};

// FUNCTION: 00823ba0
void S::FUN_00823ba0()
{
    f_67d = 1;
}
