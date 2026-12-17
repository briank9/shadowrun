// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x80];
    int f_80;
    void Havok_FUN_00aa3fe0();
};

// FUNCTION: 00aa3fe0
void S::Havok_FUN_00aa3fe0()
{
    f_80 += -0x1;
}
