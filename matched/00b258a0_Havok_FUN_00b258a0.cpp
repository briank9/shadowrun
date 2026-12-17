// STATUS: MATCH (automatch: template fieldaddr)
#pragma pack(push, 1)
struct S {
    char pad_0[0xa];
    int f_a;
    int* Havok_FUN_00b258a0();
};
#pragma pack(pop)

// FUNCTION: 00b258a0
int* S::Havok_FUN_00b258a0()
{
    return &f_a;
}
