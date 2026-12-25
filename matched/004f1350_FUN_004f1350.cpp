// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Clears bit 2 of the flags at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_004f1350();
};

// FUNCTION: 004f1350
void S::FUN_004f1350()
{
    f_28 &= 0xfffffffb;
}
