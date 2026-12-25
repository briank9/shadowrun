// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Clears bit 1 of the flags at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    void FUN_004f74e0();
};

// FUNCTION: 004f74e0
void S::FUN_004f74e0()
{
    f_84 &= 0xfffffffd;
}
