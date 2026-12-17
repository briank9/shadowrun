// STATUS: MATCH (automatch: template fieldaddr)
#pragma pack(push, 1)
struct S {
    char pad_0[0x2];
    int f_2;
    int* Havok_FUN_00ad2bd0();
};
#pragma pack(pop)

// FUNCTION: 00ad2bd0
int* S::Havok_FUN_00ad2bd0()
{
    return &f_2;
}
