// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the byte at offset 0x62 of the object to 1.
struct S {
    char pad_0[0x62];
    char f_62;
    void FUN_0097d410();
};

// FUNCTION: 0097d410
void S::FUN_0097d410()
{
    f_62 = 1;
}
