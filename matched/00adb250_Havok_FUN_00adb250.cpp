// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    char pad_4[0xc];
    int f_10;
    int f_14;
    S* Havok_FUN_00adb250();
};

// FUNCTION: 00adb250
S* S::Havok_FUN_00adb250()
{
    f_14 = 0;
    f_10 = 0;
    f_0 = 0;
    return this;
}
