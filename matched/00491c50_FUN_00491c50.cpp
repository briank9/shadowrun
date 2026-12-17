// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_00491c50();
};

// FUNCTION: 00491c50
void S::FUN_00491c50()
{
    f_28 += 1;
}
