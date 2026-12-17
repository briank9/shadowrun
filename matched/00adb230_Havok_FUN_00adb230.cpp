// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    char pad_4[0x18];
    char f_1c;
    char pad_1d[0x1];
    short f_1e;
    int f_20;
    S* Havok_FUN_00adb230();
};

// FUNCTION: 00adb230
S* S::Havok_FUN_00adb230()
{
    f_0 = 0;
    f_1c = 0;
    f_1e = 0;
    f_20 = 0;
    return this;
}
