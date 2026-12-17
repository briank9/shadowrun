// STATUS: MATCH (automatch: template fieldaddr)
#pragma pack(push, 1)
struct S {
    char pad_0[0x2];
    int f_2;
    int* FUN_006397e0();
};
#pragma pack(pop)

// FUNCTION: 006397e0
int* S::FUN_006397e0()
{
    return &f_2;
}
