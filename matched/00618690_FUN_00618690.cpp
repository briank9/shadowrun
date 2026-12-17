// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_00618690();
};

// FUNCTION: 00618690
void S::FUN_00618690()
{
    f_28 |= 0x100;
}
