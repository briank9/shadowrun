// STATUS: MATCH (unlisted_3538: Havok (word at +6) << 7 + arg)
struct S {
    char pad_0[0x4];
    unsigned short w4;
    unsigned short w6;
    unsigned int FUN_00bf2230(unsigned int a);
};

// FUNCTION: 00bf2230
unsigned int S::FUN_00bf2230(unsigned int a)
{
    return (w6 << 7) + a;
}
