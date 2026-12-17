// STATUS: MATCH (automatch: template fieldaddr)
#pragma pack(push, 1)
struct S {
    char pad_0[0x2];
    int f_2;
    int* FUN_00453050();
};
#pragma pack(pop)

// FUNCTION: 00453050
int* S::FUN_00453050()
{
    return &f_2;
}
