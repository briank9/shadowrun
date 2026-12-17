// STATUS: MATCH (unlisted_3538: Havok (word at +4) << 7 + arg)
struct S {
    char pad_0[0x4];
    unsigned short w4;
    unsigned short w6;
    unsigned int FUN_00bf2220(unsigned int a);
};

// FUNCTION: 00bf2220
unsigned int S::FUN_00bf2220(unsigned int a)
{
    return (w4 << 7) + a;
}
