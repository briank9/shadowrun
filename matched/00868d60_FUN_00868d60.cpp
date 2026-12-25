// STATUS: MATCH (automatch: template stores)
// DOES: [Magic] Sets the byte at offset 0x270 of the object to zero.
struct S {
    char pad_0[0x270];
    char f_270;
    void FUN_00868d60();
};

// FUNCTION: 00868d60
void S::FUN_00868d60()
{
    f_270 = 0;
}
