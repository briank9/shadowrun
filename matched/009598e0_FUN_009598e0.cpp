// STATUS: MATCH
// DOES: [Animation] Returns the byte at offset 0x9cb of the object as a float.
// FUNCTION: 009598e0
struct S {
    char pad_0[0x9cb];
    unsigned char f_9cb;
    float FUN_009598e0();
};
float S::FUN_009598e0()
{
    return (float)f_9cb;
}
