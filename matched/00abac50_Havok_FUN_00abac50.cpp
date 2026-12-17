// STATUS: MATCH (automatch: template stores)
struct S {
    short f_0;
    char f_2;
    char pad_3[0x1];
    short f_4;
    short f_6;
    S* Havok_FUN_00abac50();
};

// FUNCTION: 00abac50
S* S::Havok_FUN_00abac50()
{
    f_0 = 0x12;
    f_2 = 1;
    f_4 = 0;
    f_6 = 0;
    return this;
}
