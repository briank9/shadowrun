// STATUS: MATCH
struct Havok_Flags6 {
    char pad_0[6];
    unsigned short w6;
    unsigned int Havok_FUN_00bd9540(void);
};

// FUNCTION: 00bd9540
unsigned int Havok_Flags6::Havok_FUN_00bd9540(void)
{
    return w6 & 0x3fff;
}
