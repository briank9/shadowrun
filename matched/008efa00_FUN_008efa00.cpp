// STATUS: MATCH (unlisted_3925) xor of two u16 fields at +0x124 and +0x122 (thiscall, returns int)
struct S {
    char pad_0[0x122];
    unsigned short f_122;
    unsigned short f_124;
    int FUN_008efa00();
};

// FUNCTION: 008efa00
int S::FUN_008efa00()
{
    return f_124 ^ f_122;
}
